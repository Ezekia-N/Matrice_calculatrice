/********************************************************************************
** Form generated from reading UI file 'Mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QGroupBox *input;
    QLabel *lineLabel;
    QLabel *colLabel;
    QSpinBox *lineNumber;
    QSpinBox *colNumber;
    QPushButton *applyButton;
    QGroupBox *groupBox_2;
    QWidget *gridLayoutWidget;
    QGridLayout *matriceContainer;
    QPushButton *plusButton;
    QPushButton *timeButton;
    QPushButton *equalButton;
    QPushButton *clearButton;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        input = new QGroupBox(centralwidget);
        input->setObjectName("input");
        input->setGeometry(QRect(200, 20, 401, 111));
        QSizePolicy sizePolicy(QSizePolicy::Policy::MinimumExpanding, QSizePolicy::Policy::Maximum);
        sizePolicy.setHorizontalStretch(1);
        sizePolicy.setVerticalStretch(1);
        sizePolicy.setHeightForWidth(input->sizePolicy().hasHeightForWidth());
        input->setSizePolicy(sizePolicy);
        lineLabel = new QLabel(input);
        lineLabel->setObjectName("lineLabel");
        lineLabel->setGeometry(QRect(10, 10, 140, 20));
        colLabel = new QLabel(input);
        colLabel->setObjectName("colLabel");
        colLabel->setGeometry(QRect(10, 50, 140, 20));
        lineNumber = new QSpinBox(input);
        lineNumber->setObjectName("lineNumber");
        lineNumber->setGeometry(QRect(160, 10, 121, 20));
        colNumber = new QSpinBox(input);
        colNumber->setObjectName("colNumber");
        colNumber->setGeometry(QRect(160, 50, 121, 20));
        applyButton = new QPushButton(input);
        applyButton->setObjectName("applyButton");
        applyButton->setGeometry(QRect(300, 80, 80, 20));
        groupBox_2 = new QGroupBox(centralwidget);
        groupBox_2->setObjectName("groupBox_2");
        groupBox_2->setGeometry(QRect(90, 140, 621, 411));
        gridLayoutWidget = new QWidget(groupBox_2);
        gridLayoutWidget->setObjectName("gridLayoutWidget");
        gridLayoutWidget->setGeometry(QRect(190, 20, 241, 211));
        matriceContainer = new QGridLayout(gridLayoutWidget);
        matriceContainer->setObjectName("matriceContainer");
        matriceContainer->setContentsMargins(0, 0, 0, 0);
        plusButton = new QPushButton(groupBox_2);
        plusButton->setObjectName("plusButton");
        plusButton->setGeometry(QRect(180, 250, 51, 51));
        timeButton = new QPushButton(groupBox_2);
        timeButton->setObjectName("timeButton");
        timeButton->setGeometry(QRect(250, 250, 51, 51));
        equalButton = new QPushButton(groupBox_2);
        equalButton->setObjectName("equalButton");
        equalButton->setGeometry(QRect(320, 250, 51, 51));
        clearButton = new QPushButton(groupBox_2);
        clearButton->setObjectName("clearButton");
        clearButton->setGeometry(QRect(390, 250, 51, 51));
        MainWindow->setCentralWidget(centralwidget);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        input->setTitle(QString());
        lineLabel->setText(QCoreApplication::translate("MainWindow", "Nombre de ligne", nullptr));
        colLabel->setText(QCoreApplication::translate("MainWindow", "Nombre de colonne", nullptr));
        applyButton->setText(QCoreApplication::translate("MainWindow", "appliquer", nullptr));
        groupBox_2->setTitle(QString());
        plusButton->setText(QCoreApplication::translate("MainWindow", "+", nullptr));
        timeButton->setText(QCoreApplication::translate("MainWindow", "*", nullptr));
        equalButton->setText(QCoreApplication::translate("MainWindow", "=", nullptr));
        clearButton->setText(QCoreApplication::translate("MainWindow", "AC", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
