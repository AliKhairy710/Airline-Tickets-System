/********************************************************************************
** Form generated from reading UI file 'bookingdialog.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_BOOKINGDIALOG_H
#define UI_BOOKINGDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_BookingDialog
{
public:
    QWidget *seatWidget;
    QPushButton *btnBack;
    QPushButton *btnConfirm;
    QWidget *layoutWidget;
    QHBoxLayout *horizontalLayout;
    QLabel *label;
    QLabel *labelFlight;
    QWidget *layoutWidget1;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label_3;
    QLabel *labelSelected;
    QLineEdit *lineUserName;
    QLabel *label_2;

    void setupUi(QDialog *BookingDialog)
    {
        if (BookingDialog->objectName().isEmpty())
            BookingDialog->setObjectName("BookingDialog");
        BookingDialog->resize(1554, 894);
        seatWidget = new QWidget(BookingDialog);
        seatWidget->setObjectName("seatWidget");
        seatWidget->setGeometry(QRect(140, 160, 891, 331));
        btnBack = new QPushButton(BookingDialog);
        btnBack->setObjectName("btnBack");
        btnBack->setGeometry(QRect(0, 610, 181, 81));
        btnBack->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: black;\n"
"    color: white;\n"
"    border-radius: 8px;\n"
"    padding: 6px;\n"
"    border: 1px solid #444;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #222;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #555;\n"
"}"));
        btnConfirm = new QPushButton(BookingDialog);
        btnConfirm->setObjectName("btnConfirm");
        btnConfirm->setGeometry(QRect(490, 510, 161, 101));
        btnConfirm->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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
        layoutWidget = new QWidget(BookingDialog);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(440, 30, 213, 42));
        horizontalLayout = new QHBoxLayout(layoutWidget);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        label = new QLabel(layoutWidget);
        label->setObjectName("label");
        QFont font;
        font.setPointSize(18);
        label->setFont(font);

        horizontalLayout->addWidget(label);

        labelFlight = new QLabel(layoutWidget);
        labelFlight->setObjectName("labelFlight");
        labelFlight->setFont(font);

        horizontalLayout->addWidget(labelFlight);

        layoutWidget1 = new QWidget(BookingDialog);
        layoutWidget1->setObjectName("layoutWidget1");
        layoutWidget1->setGeometry(QRect(420, 110, 321, 42));
        horizontalLayout_2 = new QHBoxLayout(layoutWidget1);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        label_3 = new QLabel(layoutWidget1);
        label_3->setObjectName("label_3");
        label_3->setFont(font);

        horizontalLayout_2->addWidget(label_3);

        labelSelected = new QLabel(layoutWidget1);
        labelSelected->setObjectName("labelSelected");
        labelSelected->setFont(font);

        horizontalLayout_2->addWidget(labelSelected);

        lineUserName = new QLineEdit(BookingDialog);
        lineUserName->setObjectName("lineUserName");
        lineUserName->setGeometry(QRect(900, 100, 171, 41));
        label_2 = new QLabel(BookingDialog);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(840, 90, 61, 61));
        QFont font1;
        font1.setPointSize(16);
        label_2->setFont(font1);

        retranslateUi(BookingDialog);

        QMetaObject::connectSlotsByName(BookingDialog);
    } // setupUi

    void retranslateUi(QDialog *BookingDialog)
    {
        BookingDialog->setWindowTitle(QCoreApplication::translate("BookingDialog", "Dialog", nullptr));
        btnBack->setText(QCoreApplication::translate("BookingDialog", "Back", nullptr));
        btnConfirm->setText(QCoreApplication::translate("BookingDialog", "Confirm", nullptr));
        label->setText(QCoreApplication::translate("BookingDialog", "Flight:", nullptr));
        labelFlight->setText(QCoreApplication::translate("BookingDialog", "TextLabel", nullptr));
        label_3->setText(QCoreApplication::translate("BookingDialog", "Selected: ", nullptr));
        labelSelected->setText(QCoreApplication::translate("BookingDialog", "TextLabel", nullptr));
        label_2->setText(QCoreApplication::translate("BookingDialog", "User:", nullptr));
    } // retranslateUi

};

namespace Ui {
    class BookingDialog: public Ui_BookingDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_BOOKINGDIALOG_H
