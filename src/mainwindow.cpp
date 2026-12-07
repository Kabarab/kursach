#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "resistor_circuit.h"
#include "timed_resistor_circuit.h"
#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent), ui(new Ui::MainWindow) {
    ui->setupUi(this);
}

MainWindow::~MainWindow() {
    delete ui;
}

void MainWindow::on_pushButton_clicked() {
    QString strVoltage = ui->lineEditVoltage->text().trimmed();
    QString strResistance = ui->lineEditResistance->text().trimmed();
    QString strTime = ui->lineEditTime->text().trimmed();

    // Проверяем наличие минимально необходимых данных для расчета
    if (strVoltage.isEmpty() || strResistance.isEmpty()) {
        QMessageBox::warning(this, "Недостаточно данных",
                             "Для расчета необходимо ввести как минимум Напряжение и Сопротивление!");
        return;
    }

    bool okV = false;
    double voltage = strVoltage.replace(',', '.').toDouble(&okV);
    if (!okV || voltage < 0.0) {
        QMessageBox::warning(this, "Ошибка", "Напряжение должно быть корректным неотрицательным числом!");
        return;
    }

    bool okR = false;
    double resistance = strResistance.replace(',', '.').toDouble(&okR);
    if (!okR || resistance <= 0.0) {
        QMessageBox::warning(this, "Ошибка", "Сопротивление должно быть положительным числом больше нуля!");
        return;
    }

    // Если время не введено — рассчитываем параметры базового класса (ток и информацию об объекте)
    if (strTime.isEmpty()) {
        ResistorCircuit circuit(voltage, resistance);
        double current = circuit.calculateCurrent();

        ui->lblCurrent->setText(QString::number(current, 'f', 4) + " А");
        ui->lblWork->setText("— (не задано время)");
        ui->lblInfo->setText(circuit.getInfo());
        return;
    }

    // Если время введено — валидируем его и рассчитываем все параметры через дочерний класс
    bool okT = false;
    double time = strTime.replace(',', '.').toDouble(&okT);
    if (!okT || time < 0.0) {
        QMessageBox::warning(this, "Ошибка", "Время должно быть корректным неотрицательным числом!");
        return;
    }

    TimedResistorCircuit circuit(voltage, resistance, time);
    double current = circuit.calculateCurrent();
    double work = circuit.calculateWork();

    ui->lblCurrent->setText(QString::number(current, 'f', 4) + " А");
    ui->lblWork->setText(QString::number(work, 'f', 2) + " Дж");
    ui->lblInfo->setText(circuit.getInfo());
}
