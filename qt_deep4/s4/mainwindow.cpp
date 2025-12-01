#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QString>
#include <QImage>
#include <QLabel>
#include <QPixmap>
#include "qdebug.h"
#include <QFile>
#include <QByteArray>
#include <cstring>
#include <iostream>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

MainWindow::MainWindow(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    setWindowTitle("GAN图像生成网络");
}

MainWindow::~MainWindow()
{
    delete ui;
}

char* MainWindow::ReadCommunication(char* path)
{
    static char temp[1000];
    /*创建文件流，进行文件读操作*/
    ifstream communication_file;
    communication_file.open(path);
    communication_file.getline(temp,sizeof(temp));
    communication_file.close();

    //返回读到的字符串
    return temp;
}

void MainWindow::WriteCommunication(const char* path, QString str, int len)
{
    //将QString类型转换为const char *
    char*  ch;
    QByteArray ba = str.toLatin1();
    ch=ba.data();

    /*创建文件流，进行文件写操作*/
    ofstream communication_file;
    communication_file.open(path);
    communication_file.write(ch, len);
    communication_file.close();
}

void MainWindow::on_gan_clicked()
{
    // 选择GAN生成的图片
    QString imagePath = QFileDialog::getOpenFileName(
                this, "选择GAN生成图片",
                "../PyTorch-GAN-master/implementations/gan/images_gan",
                "图片文件(*.png *.jpg *.bmp);;");
    if (imagePath.isEmpty()) {
        return;
    }

    // 显示生成的图片
    QImage p(imagePath);
    QPixmap pixmap = QPixmap::fromImage(p);
    int w = ui->image_show->width();
    int h = ui->image_show->height();
    QPixmap fitpixmap = pixmap.scaled(w, h, Qt::KeepAspectRatio, Qt::SmoothTransformation);
    ui->image_show->setPixmap(fitpixmap);

    // 选择GAN的loss曲线图片
    QString lossPath = QFileDialog::getOpenFileName(
                this, "选择GAN Loss曲线图片",
                "../PyTorch-GAN-master/implementations/gan",
                "图片文件(*.png *.jpg *.bmp);;");
    if (lossPath.isEmpty()) {
        return;
    }

    // 显示loss曲线
    QImage p1(lossPath);
    QPixmap pixmap1 = QPixmap::fromImage(p1);
    int w1 = ui->show->width();
    int h1 = ui->show->height();
    QPixmap fitpixmap1 = pixmap1.scaled(w1, h1, Qt::KeepAspectRatio, Qt::SmoothTransformation);
    ui->show->setPixmap(fitpixmap1);
}

void MainWindow::on_acgan_clicked()
{
    // 选择ACGAN生成的图片
    QString imagePath = QFileDialog::getOpenFileName(
                this, "选择ACGAN生成图片",
                "../PyTorch-GAN-master/implementations/acgan/images_acgan",
                "图片文件(*.png *.jpg *.bmp);;");
    if (imagePath.isEmpty()) {
        return;
    }

    // 显示生成的图片
    QImage p(imagePath);
    QPixmap pixmap = QPixmap::fromImage(p);
    int w = ui->image_show->width();
    int h = ui->image_show->height();
    QPixmap fitpixmap = pixmap.scaled(w, h, Qt::KeepAspectRatio, Qt::SmoothTransformation);
    ui->image_show->setPixmap(fitpixmap);

    // 选择ACGAN的loss曲线图片
    QString lossPath = QFileDialog::getOpenFileName(
                this, "选择ACGAN Loss曲线图片",
                "../PyTorch-GAN-master/implementations/acgan",
                "图片文件(*.png *.jpg *.bmp);;");
    if (lossPath.isEmpty()) {
        return;
    }

    // 显示loss曲线
    QImage p1(lossPath);
    QPixmap pixmap1 = QPixmap::fromImage(p1);
    int w1 = ui->show->width();
    int h1 = ui->show->height();
    QPixmap fitpixmap1 = pixmap1.scaled(w1, h1, Qt::KeepAspectRatio, Qt::SmoothTransformation);
    ui->show->setPixmap(fitpixmap1);
}
