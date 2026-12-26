#pragma once

#include <QDialog>
#include <QList>
#include "practise1.h"

QT_BEGIN_NAMESPACE
namespace Ui { class EmployeeListDialog; }
QT_END_NAMESPACE

class EmployeeListDialog : public QDialog {
    Q_OBJECT

public:
    explicit EmployeeListDialog(QWidget *parent = nullptr);
    ~EmployeeListDialog();

    void showObjects(const QList<Employee *> &objects);

private:
    Ui::EmployeeListDialog *ui;
};
