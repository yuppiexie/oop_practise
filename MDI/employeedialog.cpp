#include "employeedialog.h"
#include "ui_employeedialog.h"

#include <QDate>
#include <QLineEdit>
#include <QMessageBox>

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
    const auto fields = findChildren<QLineEdit *>();
    for (QLineEdit *field : fields) {
        if (field->text().trimmed().isEmpty()) {
            QMessageBox::warning(this, "Помилка", "Заповніть усі обов’язкові поля!");
            return;
        }
    }

    bool idOk = false;
    bool salaryOk = false;
    const int id = ui->idEdit->text().trimmed().toInt(&idOk);
    const double salary = ui->salaryEdit->text().trimmed().replace(',', '.').toDouble(&salaryOk);
    if (!idOk || id <= 0 || !salaryOk || salary < 0) {
        QMessageBox::warning(this, "Помилка", "Перевірте id та оклад: це мають бути додатні числа.");
        return;
    }
    const QString format = "dd.MM.yyyy";
    if (!QDate::fromString(ui->birthDateEdit->text().trimmed(), format).isValid() ||
        !QDate::fromString(ui->hireDateEdit->text().trimmed(), format).isValid()) {
        QMessageBox::warning(this, "Помилка", "Дати вводяться у форматі дд.мм.рррр.");
        return;
    }

    auto text = [](const QLineEdit *edit) { return edit->text().trimmed().toStdString(); };
    emit employeeCreated(new Employee(id, text(ui->nameEdit), text(ui->surnameEdit),
                                      text(ui->positionEdit), text(ui->birthDateEdit),
                                      text(ui->phoneEdit), text(ui->emailEdit),
                                      salary, text(ui->hireDateEdit)));
    accept();
}
