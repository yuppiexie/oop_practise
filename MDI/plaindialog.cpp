#include "plaindialog.h"
#include "ui_plaindialog.h"

#include <QTime>
#include <QLineEdit>
#include <QMessageBox>

PlainDialog::PlainDialog(QWidget *parent)
    : QDialog(parent), ui(new Ui::PlainDialog)
{
    ui->setupUi(this);
    setModal(true);
}

PlainDialog::~PlainDialog()
{
    delete ui;
}

void PlainDialog::on_createButton_clicked()
{
    const auto fields = findChildren<QLineEdit *>();
    for (QLineEdit *field : fields) {
        if (field->text().trimmed().isEmpty()) {
            QMessageBox::warning(this, "Помилка", "Заповніть усі обов’язкові поля!");
            return;
        }
    }

    bool idOk = false;
    bool durationOk = false;
    bool seatsOk = false;
    const int id = ui->idEdit->text().trimmed().toInt(&idOk);
    const double duration = ui->durationEdit->text().trimmed().replace(',', '.').toDouble(&durationOk);
    const int seats = ui->seatsEdit->text().trimmed().toInt(&seatsOk);
    if (!idOk || id <= 0 || !durationOk || duration <= 0 || !seatsOk || seats <= 0) {
        QMessageBox::warning(this, "Помилка", "id, тривалість і кількість місць мають бути додатними числами.");
        return;
    }
    if (!QTime::fromString(ui->departureTimeEdit->text().trimmed(), "HH:mm").isValid()) {
        QMessageBox::warning(this, "Помилка", "Час вводиться у форматі гг:хх.");
        return;
    }

    auto text = [](const QLineEdit *edit) { return edit->text().trimmed().toStdString(); };
    emit plainCreated(new Plain(id, text(ui->nameEdit), text(ui->departureEdit),
                                text(ui->destinationEdit), text(ui->flightNumberEdit),
                                text(ui->departureTimeEdit), duration, seats));
    accept();
}
