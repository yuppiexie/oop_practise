#pragma once

#include <QMainWindow>
#include "practise1.h"

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow {
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_createButton_clicked();
    void on_actionCreate_triggered();
    void on_actionShow_triggered();
    void on_actionExit_triggered();

private:
    Ui::MainWindow *ui;
    Employee *employee = nullptr;   // останній створений об'єкт
};
