#include "plainlistdialog.h"
#include "ui_plainlistdialog.h"

#include <QListWidgetItem>

PlainListDialog::PlainListDialog(QWidget *parent)
    : QDialog(parent), ui(new Ui::PlainListDialog)
{
    ui->setupUi(this);
    ui->listWidget->setWordWrap(true);
}

PlainListDialog::~PlainListDialog()
{
    delete ui;
}

void PlainListDialog::showObjects(const QList<Plain *> &objects)
{
    ui->listWidget->clear();
    for (const Plain *object : objects) {
        new QListWidgetItem(QString::fromStdString(object->toString()), ui->listWidget);
    }
}
