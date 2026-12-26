#include "mainwindow.h"
#include "ui_mainwindow.h"

#include <QDate>
#include <QLineEdit>
#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent), ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete employee;
    delete ui;
}

void MainWindow::on_createButton_clicked()
{
    // Перевірка, що всі поля заповнені
    const auto fields = ui->employeeGroup->findChildren<QLineEdit *>();
    for (QLineEdit *field : fields) {
        if (field->text().trimmed().isEmpty()) {
            QMessageBox::warning(this, "Помилка", "Заповніть усі обов’язкові поля!");
            return;
        }
    }

    // Перевірка формату даних
    bool idOk = false;
    bool salaryOk = false;
    const int id = ui->idEdit->text().trimmed().toInt(&idOk);
    const double salary = ui->salaryEdit->text().trimmed().replace(',', '.').toDouble(&salaryOk);

    if (!idOk || id <= 0) {
        QMessageBox::warning(this, "Помилка", "id має бути цілим додатним числом.");
        return;
    }
    if (!salaryOk || salary < 0) {
        QMessageBox::warning(this, "Помилка", "Оклад має бути невід’ємним числом.");
        return;
    }
    const QString format = "dd.MM.yyyy";
    if (!QDate::fromString(ui->birthDateEdit->text().trimmed(), format).isValid() ||
        !QDate::fromString(ui->hireDateEdit->text().trimmed(), format).isValid()) {
        QMessageBox::warning(this, "Помилка", "Дати вводяться у форматі дд.мм.рррр.");
        return;
    }

    auto text = [](const QLineEdit *edit) { return edit->text().trimmed().toStdString(); };

    delete employee;
    employee = new Employee(id, text(ui->nameEdit), text(ui->surnameEdit),
                            text(ui->positionEdit), text(ui->birthDateEdit),
                            text(ui->phoneEdit), text(ui->emailEdit),
                            salary, text(ui->hireDateEdit));

    QMessageBox::information(this, "Об’єкт створено",
                             QString::fromStdString(employee->toString()));
}

void MainWindow::on_actionCreate_triggered()
{
    on_createButton_clicked();
}

void MainWindow::on_actionShow_triggered()
{
    if (!employee) {
        QMessageBox::warning(this, "Помилка", "Об’єкт ще не створено.");
        return;
    }
    QMessageBox::information(this, "Створений об’єкт",
                             QString::fromStdString(employee->toString()));
}

void MainWindow::on_actionExit_triggered()
{
    close();
}
