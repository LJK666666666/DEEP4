/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.9.6
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QToolBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralWidget;
    QLabel *image_show;
    QLabel *b;
    QLabel *show;
    QPushButton *gan;
    QPushButton *acgan;
    QMenuBar *menuBar;
    QToolBar *mainToolBar;
    QStatusBar *statusBar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName(QStringLiteral("MainWindow"));
        MainWindow->setWindowModality(Qt::NonModal);
        MainWindow->resize(819, 556);
        MainWindow->setStyleSheet(QStringLiteral(""));
        centralWidget = new QWidget(MainWindow);
        centralWidget->setObjectName(QStringLiteral("centralWidget"));
        image_show = new QLabel(centralWidget);
        image_show->setObjectName(QStringLiteral("image_show"));
        image_show->setGeometry(QRect(30, 40, 351, 271));
        image_show->setFrameShape(QFrame::Box);
        b = new QLabel(centralWidget);
        b->setObjectName(QStringLiteral("b"));
        b->setGeometry(QRect(370, 280, 51, 20));
        show = new QLabel(centralWidget);
        show->setObjectName(QStringLiteral("show"));
        show->setGeometry(QRect(410, 40, 371, 271));
        show->setFrameShape(QFrame::Box);
        gan = new QPushButton(centralWidget);
        gan->setObjectName(QStringLiteral("gan"));
        gan->setGeometry(QRect(110, 380, 201, 31));
        acgan = new QPushButton(centralWidget);
        acgan->setObjectName(QStringLiteral("acgan"));
        acgan->setGeometry(QRect(390, 380, 201, 31));
        MainWindow->setCentralWidget(centralWidget);
        menuBar = new QMenuBar(MainWindow);
        menuBar->setObjectName(QStringLiteral("menuBar"));
        menuBar->setGeometry(QRect(0, 0, 819, 28));
        MainWindow->setMenuBar(menuBar);
        mainToolBar = new QToolBar(MainWindow);
        mainToolBar->setObjectName(QStringLiteral("mainToolBar"));
        MainWindow->addToolBar(Qt::TopToolBarArea, mainToolBar);
        statusBar = new QStatusBar(MainWindow);
        statusBar->setObjectName(QStringLiteral("statusBar"));
        MainWindow->setStatusBar(statusBar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QApplication::translate("MainWindow", "MainWindow", Q_NULLPTR));
        image_show->setText(QString());
        b->setText(QString());
        show->setText(QString());
        gan->setText(QApplication::translate("MainWindow", "gan", Q_NULLPTR));
        acgan->setText(QApplication::translate("MainWindow", "acgan", Q_NULLPTR));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
