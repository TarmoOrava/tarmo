/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *tableWidget_2;
    QTableWidget *tableWidget;
    QLineEdit *txtBrand;
    QLineEdit *txtModel;
    QPushButton *btnGetCars;
    QPushButton *btnAdd;
    QPushButton *btnDelete;
    QPushButton *btnUpdate;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        tableWidget_2 = new QWidget(MainWindow);
        tableWidget_2->setObjectName("tableWidget_2");
        tableWidget = new QTableWidget(tableWidget_2);
        tableWidget->setObjectName("tableWidget");
        tableWidget->setGeometry(QRect(80, 40, 631, 192));
        txtBrand = new QLineEdit(tableWidget_2);
        txtBrand->setObjectName("txtBrand");
        txtBrand->setGeometry(QRect(120, 240, 551, 28));
        txtModel = new QLineEdit(tableWidget_2);
        txtModel->setObjectName("txtModel");
        txtModel->setGeometry(QRect(120, 270, 551, 28));
        btnGetCars = new QPushButton(tableWidget_2);
        btnGetCars->setObjectName("btnGetCars");
        btnGetCars->setGeometry(QRect(120, 370, 90, 29));
        btnAdd = new QPushButton(tableWidget_2);
        btnAdd->setObjectName("btnAdd");
        btnAdd->setGeometry(QRect(250, 370, 90, 29));
        btnDelete = new QPushButton(tableWidget_2);
        btnDelete->setObjectName("btnDelete");
        btnDelete->setGeometry(QRect(380, 370, 90, 29));
        btnUpdate = new QPushButton(tableWidget_2);
        btnUpdate->setObjectName("btnUpdate");
        btnUpdate->setGeometry(QRect(520, 370, 90, 29));
        MainWindow->setCentralWidget(tableWidget_2);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 25));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        txtBrand->setText(QCoreApplication::translate("MainWindow", "Merkki", nullptr));
        txtModel->setText(QCoreApplication::translate("MainWindow", "Malli", nullptr));
        btnGetCars->setText(QCoreApplication::translate("MainWindow", "Hae", nullptr));
        btnAdd->setText(QCoreApplication::translate("MainWindow", "Lis\303\244\303\244", nullptr));
        btnDelete->setText(QCoreApplication::translate("MainWindow", "Poista", nullptr));
        btnUpdate->setText(QCoreApplication::translate("MainWindow", "P\303\244ivit\303\244", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
