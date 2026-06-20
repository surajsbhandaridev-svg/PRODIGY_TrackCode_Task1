#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_convertButton_clicked()
{
    bool ok;

    double temp = ui->tempInput->text().toDouble(&ok);

    if (!ok)
    {
        ui->resultLabel->setText("Please enter a valid number.");
        return;
    }

    QString unit = ui->unitCombo->currentText();

    QString result;

    if (unit == "Celsius")
    {
        double f = (temp * 9.0 / 5.0) + 32;
        double k = temp + 273.15;

        result = QString("Fahrenheit: %1\nKelvin: %2")
                     .arg(f)
                     .arg(k);
    }
    else if (unit == "Fahrenheit")
    {
        double c = (temp - 32) * 5.0 / 9.0;
        double k = c + 273.15;

        result = QString("Celsius: %1\nKelvin: %2")
                     .arg(c)
                     .arg(k);
    }
    else
    {
        double c = temp - 273.15;
        double f = (c * 9.0 / 5.0) + 32;

        result = QString("Celsius: %1\nFahrenheit: %2")
                     .arg(c)
                     .arg(f);
    }

    ui->resultLabel->setText(result);
}


void MainWindow::on_clearButton_clicked()
{
    ui->tempInput->clear();
    ui->unitCombo->setCurrentIndex(0);
    ui->resultLabel->setText("Result will appear here");
}

