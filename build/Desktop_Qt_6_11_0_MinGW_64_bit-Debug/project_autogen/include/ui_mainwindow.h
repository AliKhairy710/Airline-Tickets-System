/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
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
    QPushButton *userButton;
    QPushButton *adminButton;
    QLabel *label_pic_2;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1364, 831);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(370, -30, 621, 251));
        QFont font;
        font.setPointSize(48);
        font.setBold(true);
        label->setFont(font);
        userButton = new QPushButton(centralwidget);
        userButton->setObjectName("userButton");
        userButton->setGeometry(QRect(570, 360, 221, 121));
        userButton->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #87CEFA;  /* \331\204\330\250\331\206\331\212 */\n"
"    color: black;               /* \330\247\331\204\331\206\330\265 \330\243\330\263\331\210\330\257 */\n"
"    border-radius: 8px;\n"
"    padding: 6px;\n"
"    border: 1px solid #5dade2;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #5dade2;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #3498db;\n"
"}"));
        adminButton = new QPushButton(centralwidget);
        adminButton->setObjectName("adminButton");
        adminButton->setGeometry(QRect(570, 240, 221, 121));
        adminButton->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #87CEFA;  /* \331\204\330\250\331\206\331\212 */\n"
"    color: black;               /* \330\247\331\204\331\206\330\265 \330\243\330\263\331\210\330\257 */\n"
"    border-radius: 8px;\n"
"    padding: 6px;\n"
"    border: 1px solid #5dade2;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #5dade2;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #3498db;\n"
"}"));
        label_pic_2 = new QLabel(centralwidget);
        label_pic_2->setObjectName("label_pic_2");
        label_pic_2->setGeometry(QRect(850, -160, 471, 521));
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1364, 25));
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
        label->setText(QCoreApplication::translate("MainWindow", "Airline Tickets", nullptr));
        userButton->setText(QCoreApplication::translate("MainWindow", "User", nullptr));
        adminButton->setText(QCoreApplication::translate("MainWindow", "Admin", nullptr));
        label_pic_2->setText(QCoreApplication::translate("MainWindow", "TextLabel", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
