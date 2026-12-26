#include "mainwindow.h"
#include "ui_mainwindow.h"

#include "employeedialog.h"
#include "employeelistdialog.h"
#include "plaindialog.h"
#include "plainlistdialog.h"

#include <QApplication>
#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent), ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    dbManager.connectToDataBase();
    if (!dbManager.createTables())
        QMessageBox::warning(this, "Помилка", "Не вдалося створити таблиці бази даних.");

    employeeList = new EmployeeListDialog(dbManager.getDB(), this);
    plainList = new PlainListDialog(dbManager.getDB(), this);
}

MainWindow::~MainWindow()
{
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
    if (dbManager.inserIntoTable(*employee)) {
        employeeList->refresh();
        ui->statusbar->showMessage("Працівника збережено", 3000);
    } else {
        QMessageBox::warning(this, "Помилка", "Не вдалося зберегти. Можливо, такий id уже є.");
    }
    delete employee;
}

void MainWindow::addPlain(Plain *plain)
{
    if (dbManager.inserIntoTable(*plain)) {
        plainList->refresh();
        ui->statusbar->showMessage("Рейс збережено", 3000);
    } else {
        QMessageBox::warning(this, "Помилка", "Не вдалося зберегти. Можливо, такий id уже є.");
    }
    delete plain;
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
