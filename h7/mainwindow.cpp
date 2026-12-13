#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    connect(ui->btnCount, &QPushButton::clicked, this, &MainWindow::btnCountClicked);
    connect(ui->btnReset, &QPushButton::clicked, this, &MainWindow::btnResetClicked);
}

MainWindow::~MainWindow()
{
    delete ui;
}
void MainWindow::btnCountClicked()
{
    counter++;
    ui->txtResult->setText(QString::number(counter));
    ui->labelInfo->setText("Painiketta Counter painettu " + QString::number(counter) + " kertaa");
}
void MainWindow::btnResetClicked()
{
    counter = 0;
    ui->txtResult->setText(QString::number(counter));
    ui->labelInfo->setText("Painiketta Counter painettu " + QString::number(counter) + " kertaa");
}
