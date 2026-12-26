#include "plainlistdialog.h"
#include "ui_plainlistdialog.h"

#include <QSqlTableModel>

PlainListDialog::PlainListDialog(const QSqlDatabase &db, QWidget *parent)
    : QDialog(parent), ui(new Ui::PlainListDialog), model(new QSqlTableModel(this, db))
{
    ui->setupUi(this);

    model->setTable("plains");
    model->setHeaderData(0, Qt::Horizontal, "id");
    model->setHeaderData(1, Qt::Horizontal, "Літак");
    model->setHeaderData(2, Qt::Horizontal, "Звідки");
    model->setHeaderData(3, Qt::Horizontal, "Куди");
    model->setHeaderData(4, Qt::Horizontal, "Рейс");
    model->setHeaderData(5, Qt::Horizontal, "Відправлення");
    model->setHeaderData(6, Qt::Horizontal, "Тривалість");
    model->setHeaderData(7, Qt::Horizontal, "Місць");
    ui->tableView->setModel(model);
    refresh();
}

PlainListDialog::~PlainListDialog()
{
    delete ui;
}

void PlainListDialog::refresh()
{
    model->select();
    ui->tableView->resizeColumnsToContents();
}
