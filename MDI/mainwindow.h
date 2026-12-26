#pragma once

#include <QList>
#include <QMainWindow>
#include "practise1.h"
#include "practise4.h"

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class EmployeeListDialog;
class PlainListDialog;

class MainWindow : public QMainWindow {
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_createEmployeeButton_clicked();
    void on_createPlainButton_clicked();
    void on_toggleEmployeesButton_clicked();
    void on_togglePlainsButton_clicked();
    void on_exitButton_clicked();
    void addEmployee(Employee *employee);
    void addPlain(Plain *plain);

private:
    Ui::MainWindow *ui;
    EmployeeListDialog *employeeList;
    PlainListDialog *plainList;
    QList<Employee *> employees;
    QList<Plain *> plains;
};
