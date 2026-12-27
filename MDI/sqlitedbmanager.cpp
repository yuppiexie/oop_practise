#include "sqlitedbmanager.h"

#include <QCoreApplication>
#include <QDebug>
#include <QSqlError>
#include <QSqlQuery>
#include <stdexcept>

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

    try {
        if (!db.open())
            throw std::runtime_error(db.lastError().text().toStdString());
    } catch (const std::runtime_error &e) {
        qCritical() << "Не вдалося відкрити базу даних:" << e.what();
        db.setDatabaseName(":memory:");
        if (!db.open())
            throw;
        qWarning() << "Використовується тимчасова база даних у пам'яті";
    }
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
    try {
        QSqlQuery query(db);

        if (!query.exec(
            "CREATE TABLE IF NOT EXISTS employees ("
            "id INTEGER PRIMARY KEY, "
            "surname TEXT NOT NULL, "
            "name TEXT NOT NULL, "
            "position TEXT NOT NULL, "
            "birth_date TEXT NOT NULL, "
            "phone TEXT NOT NULL, "
            "email TEXT NOT NULL, "
            "salary REAL NOT NULL, "
            "hire_date TEXT NOT NULL)"))
            throw std::runtime_error(query.lastError().text().toStdString());

        if (!query.exec(
            "CREATE TABLE IF NOT EXISTS plains ("
            "id INTEGER PRIMARY KEY, "
            "name TEXT NOT NULL, "
            "departure TEXT NOT NULL, "
            "destination TEXT NOT NULL, "
            "flight_number TEXT NOT NULL, "
            "departure_time TEXT NOT NULL, "
            "duration REAL NOT NULL, "
            "seats INTEGER NOT NULL)"))
            throw std::runtime_error(query.lastError().text().toStdString());
    } catch (const std::runtime_error &e) {
        qCritical() << "Помилка створення таблиць:" << e.what();
        return false;
    }
    return true;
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

    try {
        if (!query.exec())
            throw std::runtime_error(query.lastError().text().toStdString());
    } catch (const std::runtime_error &e) {
        qCritical() << "Помилка збереження працівника:" << e.what();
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

    try {
        if (!query.exec())
            throw std::runtime_error(query.lastError().text().toStdString());
    } catch (const std::runtime_error &e) {
        qCritical() << "Помилка збереження рейсу:" << e.what();
        return false;
    }
    return true;
}
