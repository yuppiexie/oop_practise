#pragma once

#include <QDialog>
#include <QList>
#include "practise4.h"

QT_BEGIN_NAMESPACE
namespace Ui { class PlainListDialog; }
QT_END_NAMESPACE

class PlainListDialog : public QDialog {
    Q_OBJECT

public:
    explicit PlainListDialog(QWidget *parent = nullptr);
    ~PlainListDialog();

    void showObjects(const QList<Plain *> &objects);

private:
    Ui::PlainListDialog *ui;
};
