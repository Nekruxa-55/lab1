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

void MainWindow::on_pushButton_clicked()
{
    double a = 1.5;
    double b = 1.2;
    double y = sqrt(pow(a,2.0)-(2*a*b)+(pow(b,2.0)))/pow(b,2.0);
    qDebug() <<"Результат = "  <<y;
}


void MainWindow::on_pushButton_2_clicked()
{
    int a = -7;
    int b = -2;
    int z = 0;
    int x = ui->spinBox1->value();
    int y = ui->spinBox2->value();
    qDebug() <<"Введите координаты X и Y: ";
    qDebug() <<"X = " <<x;
    qDebug() <<"Y = " <<y;
    if ((a<=x)&&(x<=z)&&(b<=y)&&(y<=z))
        {
            qDebug() <<"Точка принадлежит области";
        }
    else
        {
            qDebug() <<"Точка не принадлежит области";
        }
}
