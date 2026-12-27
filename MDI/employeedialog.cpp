#include "employeedialog.h"
#include "ui_employeedialog.h"

#include <QDate>
#include <QLineEdit>
#include <QMessageBox>
#include <QDebug>
#include <stdexcept>

EmployeeDialog::EmployeeDialog(QWidget *parent)
    : QDialog(parent), ui(new Ui::EmployeeDialog)
{
    ui->setupUi(this);
    setModal(true);
}

EmployeeDialog::~EmployeeDialog()
{
    delete ui;
}

void EmployeeDialog::on_createButton_clicked()
{
    try {
        const auto fields = findChildren<QLineEdit *>();
        for (QLineEdit *field : fields) {
            if (field->text().trimmed().isEmpty()) {
                throw std::length_error("Заповніть усі обов’язкові поля!");
            }
        }

        bool idOk = false;
        bool salaryOk = false;
        const int id = ui->idEdit->text().trimmed().toInt(&idOk);
        const double salary = ui->salaryEdit->text().trimmed().replace(',', '.').toDouble(&salaryOk);
        if (!idOk || id <= 0 || !salaryOk || salary < 0) {
            throw std::invalid_argument("Перевірте id та оклад: це мають бути додатні числа.");
        }
        const QString format = "dd.MM.yyyy";
        if (!QDate::fromString(ui->birthDateEdit->text().trimmed(), format).isValid() ||
            !QDate::fromString(ui->hireDateEdit->text().trimmed(), format).isValid()) {
            throw std::invalid_argument("Дати вводяться у форматі дд.мм.рррр.");
        }

        auto text = [](const QLineEdit *edit) { return edit->text().trimmed().toStdString(); };
        emit employeeCreated(new Employee(id, text(ui->nameEdit), text(ui->surnameEdit),
                                          text(ui->positionEdit), text(ui->birthDateEdit),
                                          text(ui->phoneEdit), text(ui->emailEdit),
                                          salary, text(ui->hireDateEdit)));
        accept();
    } catch (const std::length_error &e) {
        qDebug() << "Незаповнена форма:" << e.what();
        QMessageBox::warning(this, "Помилка", e.what());
    } catch (const std::invalid_argument &e) {
        qWarning() << "Некоректні дані:" << e.what();
        QMessageBox::warning(this, "Помилка", e.what());
    }
}
