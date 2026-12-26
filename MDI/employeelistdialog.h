#pragma once

#include <QDialog>
#include <QSqlDatabase>

QT_BEGIN_NAMESPACE
namespace Ui { class EmployeeListDialog; }
QT_END_NAMESPACE

class QSqlTableModel;

class EmployeeListDialog : public QDialog {
    Q_OBJECT

public:
    explicit EmployeeListDialog(const QSqlDatabase &db, QWidget *parent = nullptr);
    ~EmployeeListDialog();

    void refresh();

private:
    Ui::EmployeeListDialog *ui;
    QSqlTableModel *model;
};
