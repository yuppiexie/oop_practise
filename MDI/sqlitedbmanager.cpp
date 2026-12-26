#include "sqlitedbmanager.h"

#include <QCoreApplication>
#include <QDebug>
#include <QSqlError>
#include <QSqlQuery>

SqliteDBManager::~SqliteDBManager()
{
    closeDataBase();
}

void SqliteDBManager::connectToDataBase()
{
    if (db.isOpen())
        return;

    db = QSqlDatabase::addDatabase("QSQLITE");
    db.setDatabaseName(QCoreApplication::applicationDirPath() + "/mdi.sqlite");

    if (!db.open())
        qDebug() << "Не вдалося відкрити базу даних:" << db.lastError().text();
}

void SqliteDBManager::closeDataBase()
{
    if (db.isOpen())
        db.close();
}

QSqlDatabase SqliteDBManager::getDB()
{
    return db;
}

bool SqliteDBManager::createTables()
{
    QSqlQuery query(db);

    const bool employeesOk = query.exec(
        "CREATE TABLE IF NOT EXISTS employees ("
        "id INTEGER PRIMARY KEY, "
        "surname TEXT NOT NULL, "
        "name TEXT NOT NULL, "
        "position TEXT NOT NULL, "
        "birth_date TEXT NOT NULL, "
        "phone TEXT NOT NULL, "
        "email TEXT NOT NULL, "
        "salary REAL NOT NULL, "
        "hire_date TEXT NOT NULL)");
    if (!employeesOk)
        qDebug() << query.lastError().text();

    const bool plainsOk = query.exec(
        "CREATE TABLE IF NOT EXISTS plains ("
        "id INTEGER PRIMARY KEY, "
        "name TEXT NOT NULL, "
        "departure TEXT NOT NULL, "
        "destination TEXT NOT NULL, "
        "flight_number TEXT NOT NULL, "
        "departure_time TEXT NOT NULL, "
        "duration REAL NOT NULL, "
        "seats INTEGER NOT NULL)");
    if (!plainsOk)
        qDebug() << query.lastError().text();

    return employeesOk && plainsOk;
}

bool SqliteDBManager::inserIntoTable(const Employee &object)
{
    QSqlQuery query(db);
    query.prepare("INSERT INTO employees "
                  "(id, surname, name, position, birth_date, phone, email, salary, hire_date) "
                  "VALUES (?, ?, ?, ?, ?, ?, ?, ?, ?)");
    query.addBindValue(object.id);
    query.addBindValue(QString::fromStdString(object.surname));
    query.addBindValue(QString::fromStdString(object.name));
    query.addBindValue(QString::fromStdString(object.position));
    query.addBindValue(QString::fromStdString(object.birthDate));
    query.addBindValue(QString::fromStdString(object.phone));
    query.addBindValue(QString::fromStdString(object.email));
    query.addBindValue(object.salary);
    query.addBindValue(QString::fromStdString(object.hireDate));

    if (!query.exec()) {
        qDebug() << query.lastError().text();
        return false;
    }
    return true;
}

bool SqliteDBManager::inserIntoTable(const Plain &object)
{
    QSqlQuery query(db);
    query.prepare("INSERT INTO plains "
                  "(id, name, departure, destination, flight_number, departure_time, duration, seats) "
                  "VALUES (?, ?, ?, ?, ?, ?, ?, ?)");
    query.addBindValue(object.id);
    query.addBindValue(QString::fromStdString(object.name));
    query.addBindValue(QString::fromStdString(object.departure));
    query.addBindValue(QString::fromStdString(object.destination));
    query.addBindValue(QString::fromStdString(object.flightNumber));
    query.addBindValue(QString::fromStdString(object.departureTime));
    query.addBindValue(object.duration);
    query.addBindValue(object.seats);

    if (!query.exec()) {
        qDebug() << query.lastError().text();
        return false;
    }
    return true;
}
