#include "mainwindow.h"
#include "ui_mainwindow.h"

#include "employeedialog.h"
#include "employeelistdialog.h"
#include "plaindialog.h"
#include "plainlistdialog.h"

#include <QApplication>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent), ui(new Ui::MainWindow),
      employeeList(new EmployeeListDialog(this)),
      plainList(new PlainListDialog(this))
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    qDeleteAll(employees);
    qDeleteAll(plains);
    delete ui;
}

void MainWindow::on_createEmployeeButton_clicked()
{
    EmployeeDialog dialog(this);
    connect(&dialog, &EmployeeDialog::employeeCreated, this, &MainWindow::addEmployee);
    dialog.exec();
}

void MainWindow::on_createPlainButton_clicked()
{
    PlainDialog dialog(this);
    connect(&dialog, &PlainDialog::plainCreated, this, &MainWindow::addPlain);
    dialog.exec();
}

void MainWindow::addEmployee(Employee *employee)
{
    employees.append(employee);
    employeeList->showObjects(employees);
    ui->statusbar->showMessage("Працівника створено", 3000);
}

void MainWindow::addPlain(Plain *plain)
{
    plains.append(plain);
    plainList->showObjects(plains);
    ui->statusbar->showMessage("Рейс створено", 3000);
}

void MainWindow::on_toggleEmployeesButton_clicked()
{
    employeeList->setVisible(!employeeList->isVisible());
}

void MainWindow::on_togglePlainsButton_clicked()
{
    plainList->setVisible(!plainList->isVisible());
}

void MainWindow::on_exitButton_clicked()
{
    QApplication::quit();
}
