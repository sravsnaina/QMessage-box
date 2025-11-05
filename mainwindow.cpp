#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>
#include <QDebug>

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

void MainWindow::on_pushButton_clicked()
{
    QMessageBox::about(this,"About","This is an About message box.");
}

void MainWindow::on_pushButton_2_clicked()
{
    QMessageBox::aboutQt(this,"About Qt");
}

void MainWindow::on_pushButton_3_clicked()
{
    QMessageBox::critical(this,"Critical Message","This is a critical message.");
}

void MainWindow::on_pushButton_4_clicked()
{
    QMessageBox::information(this,"Information","This is an informational message.");
}

void MainWindow::on_pushButton_5_clicked()
{
    QMessageBox::StandardButton reply =
            QMessageBox::question(this,"Question","Do you want to exit?",
                                  QMessageBox::Yes | QMessageBox::No);

    if(reply == QMessageBox::Yes)
    {
        QApplication::quit();
    }
    else
    {
        qDebug() << "No was clicked.";
    }
}

void MainWindow::on_pushButton_6_clicked()
{
    QMessageBox::warning(this,"Warning","This is a warning message.");
}
