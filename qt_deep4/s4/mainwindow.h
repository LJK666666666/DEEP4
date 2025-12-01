#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QProcess>
#include <iostream>
#include <fstream>
#include <QMessageBox>
#include <QDialog>
#include <QFileDialog>


namespace Ui {
class MainWindow;
}

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = 0);
    ~MainWindow();

    QString filename;                 //存放读取图片的路径
    QProcess * detect_exe;          //创建外部程序
    bool start_or_stop = false;     //false:停止状态 true:开始状态

private slots:
    //槽函数



    char* ReadCommunication(char* path);//读取通信文件
    void WriteCommunication(const char* path, QString str, int len);//写通信文件
/*

    void on_lineEdit_cursorPositionChanged(int arg1, int arg2);

    void on_pushButton_clicked();

    void on_pushButton_2_clicked();

    void on_image_show_linkActivated(const QString &link);

    void on_comboBox_currentIndexChanged(const QString &arg1);*/

    void on_gan_clicked();

    void on_acgan_clicked();

private:
    Ui::MainWindow *ui;

signals:
    //信号函数
    void showImageSignal();
};

#endif // MAINWINDOW_H
