#pragma once

#include <QDialog>
#include "practise1.h"

QT_BEGIN_NAMESPACE
namespace Ui { class EmployeeDialog; }
QT_END_NAMESPACE

class EmployeeDialog : public QDialog {
    Q_OBJECT

public:
    explicit EmployeeDialog(QWidget *parent = nullptr);
    ~EmployeeDialog();

signals:
    void employeeCreated(Employee *object);

private slots:
    void on_createButton_clicked();

private:
    Ui::EmployeeDialog *ui;
};
