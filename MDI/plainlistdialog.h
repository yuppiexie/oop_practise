#pragma once

#include <QDialog>
#include <QSqlDatabase>

QT_BEGIN_NAMESPACE
namespace Ui { class PlainListDialog; }
QT_END_NAMESPACE

class QSqlTableModel;

class PlainListDialog : public QDialog {
    Q_OBJECT

public:
    explicit PlainListDialog(const QSqlDatabase &db, QWidget *parent = nullptr);
    ~PlainListDialog();

    void refresh();

private:
    Ui::PlainListDialog *ui;
    QSqlTableModel *model;
};
