#include "employeelistdialog.h"
#include "ui_employeelistdialog.h"

#include <QDebug>
#include <QSqlError>
#include <QSqlTableModel>
#include <stdexcept>

EmployeeListDialog::EmployeeListDialog(const QSqlDatabase &db, QWidget *parent)
    : QDialog(parent), ui(new Ui::EmployeeListDialog), model(new QSqlTableModel(this, db))
{
    ui->setupUi(this);

    model->setTable("employees");
    model->setHeaderData(0, Qt::Horizontal, "id");
    model->setHeaderData(1, Qt::Horizontal, "Прізвище");
    model->setHeaderData(2, Qt::Horizontal, "Ім'я");
    model->setHeaderData(3, Qt::Horizontal, "Посада");
    model->setHeaderData(4, Qt::Horizontal, "Дата народження");
    model->setHeaderData(5, Qt::Horizontal, "Телефон");
    model->setHeaderData(6, Qt::Horizontal, "Пошта");
    model->setHeaderData(7, Qt::Horizontal, "Оклад");
    model->setHeaderData(8, Qt::Horizontal, "Прийнятий");
    ui->tableView->setModel(model);
    refresh();
}

EmployeeListDialog::~EmployeeListDialog()
{
    delete ui;
}

void EmployeeListDialog::refresh()
{
    try {
        if (!model->select())
            throw std::runtime_error(model->lastError().text().toStdString());
    } catch (const std::runtime_error &e) {
        qWarning() << "Не вдалося прочитати таблицю:" << e.what();
    }
    ui->tableView->resizeColumnsToContents();
}
