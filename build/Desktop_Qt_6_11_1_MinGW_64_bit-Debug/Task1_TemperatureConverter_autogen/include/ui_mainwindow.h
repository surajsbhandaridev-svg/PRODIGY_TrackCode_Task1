/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.11.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QLabel *label;
    QLabel *label_2;
    QLineEdit *tempInput;
    QLabel *label_3;
    QComboBox *unitCombo;
    QPushButton *convertButton;
    QPushButton *clearButton;
    QLabel *resultLabel;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(0, 0, 321, 51));
        QFont font;
        font.setPointSize(16);
        font.setBold(true);
        label->setFont(font);
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(0, 60, 211, 61));
        QFont font1;
        font1.setPointSize(14);
        font1.setBold(true);
        font1.setUnderline(true);
        label_2->setFont(font1);
        tempInput = new QLineEdit(centralwidget);
        tempInput->setObjectName("tempInput");
        tempInput->setGeometry(QRect(230, 80, 113, 28));
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(0, 150, 141, 41));
        QFont font2;
        font2.setPointSize(12);
        font2.setBold(true);
        label_3->setFont(font2);
        unitCombo = new QComboBox(centralwidget);
        unitCombo->addItem(QString());
        unitCombo->addItem(QString());
        unitCombo->addItem(QString());
        unitCombo->setObjectName("unitCombo");
        unitCombo->setGeometry(QRect(240, 150, 101, 41));
        convertButton = new QPushButton(centralwidget);
        convertButton->setObjectName("convertButton");
        convertButton->setGeometry(QRect(30, 250, 90, 29));
        clearButton = new QPushButton(centralwidget);
        clearButton->setObjectName("clearButton");
        clearButton->setGeometry(QRect(220, 250, 90, 29));
        resultLabel = new QLabel(centralwidget);
        resultLabel->setObjectName("resultLabel");
        resultLabel->setGeometry(QRect(90, 320, 151, 51));
        QFont font3;
        font3.setPointSize(10);
        font3.setBold(true);
        resultLabel->setFont(font3);
        MainWindow->setCentralWidget(centralwidget);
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
        label->setText(QCoreApplication::translate("MainWindow", " Temperature Converter", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "Enter Temperature:", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "Select Unit:", nullptr));
        unitCombo->setItemText(0, QCoreApplication::translate("MainWindow", "Celsius", nullptr));
        unitCombo->setItemText(1, QCoreApplication::translate("MainWindow", "Fahrenheit", nullptr));
        unitCombo->setItemText(2, QCoreApplication::translate("MainWindow", "Kelvin", nullptr));

        convertButton->setText(QCoreApplication::translate("MainWindow", "Convert", nullptr));
        clearButton->setText(QCoreApplication::translate("MainWindow", "Clear", nullptr));
        resultLabel->setText(QCoreApplication::translate("MainWindow", "Result will appear here", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
