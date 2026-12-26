#pragma once

#include <QDialog>
#include "practise4.h"

QT_BEGIN_NAMESPACE
namespace Ui { class PlainDialog; }
QT_END_NAMESPACE

class PlainDialog : public QDialog {
    Q_OBJECT

public:
    explicit PlainDialog(QWidget *parent = nullptr);
    ~PlainDialog();

signals:
    void plainCreated(Plain *object);

private slots:
    void on_createButton_clicked();

private:
    Ui::PlainDialog *ui;
};
