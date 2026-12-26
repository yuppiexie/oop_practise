#pragma once

#include <QSqlDatabase>
#include "practise1.h"
#include "practise4.h"

class SqliteDBManager {
public:
    SqliteDBManager() = default;
    ~SqliteDBManager();

    void connectToDataBase();
    void closeDataBase();
    QSqlDatabase getDB();
    bool createTables();
    bool inserIntoTable(const Employee &object);
    bool inserIntoTable(const Plain &object);

private:
    QSqlDatabase db;
};
