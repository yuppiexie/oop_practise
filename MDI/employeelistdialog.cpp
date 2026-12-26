#include "employeelistdialog.h"
#include "ui_employeelistdialog.h"

#include <QListWidgetItem>

EmployeeListDialog::EmployeeListDialog(QWidget *parent)
    : QDialog(parent), ui(new Ui::EmployeeListDialog)
{
    ui->setupUi(this);
    ui->listWidget->setWordWrap(true);
}

EmployeeListDialog::~EmployeeListDialog()
{
    delete ui;
}

void EmployeeListDialog::showObjects(const QList<Employee *> &objects)
{
    ui->listWidget->clear();
    for (const Employee *object : objects) {
        new QListWidgetItem(QString::fromStdString(object->toString()).replace('\n', "; "), ui->listWidget);
    }
}
