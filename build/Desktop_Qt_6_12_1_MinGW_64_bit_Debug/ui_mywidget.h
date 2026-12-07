/********************************************************************************
** Form generated from reading UI file 'mywidget.ui'
**
** Created by: Qt User Interface Compiler version 6.12.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MYWIDGET_H
#define UI_MYWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLCDNumber>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QSlider>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MyWidget
{
public:
    QWidget *verticalLayoutWidget;
    QVBoxLayout *verticalLayout;
    QLCDNumber *lcd;
    QSlider *S;
    QLineEdit *saisie;

    void setupUi(QWidget *MyWidget)
    {
        if (MyWidget->objectName().isEmpty())
            MyWidget->setObjectName("MyWidget");
        MyWidget->resize(1123, 627);
        verticalLayoutWidget = new QWidget(MyWidget);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(150, 140, 601, 361));
        verticalLayout = new QVBoxLayout(verticalLayoutWidget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        lcd = new QLCDNumber(verticalLayoutWidget);
        lcd->setObjectName("lcd");
        lcd->setMode(QLCDNumber::Mode::Hex);

        verticalLayout->addWidget(lcd);

        S = new QSlider(verticalLayoutWidget);
        S->setObjectName("S");
        S->setMaximum(255);
        S->setOrientation(Qt::Orientation::Horizontal);

        verticalLayout->addWidget(S);

        saisie = new QLineEdit(verticalLayoutWidget);
        saisie->setObjectName("saisie");

        verticalLayout->addWidget(saisie);


        retranslateUi(MyWidget);
        QObject::connect(S, &QSlider::valueChanged, lcd, qOverload<int>(&QLCDNumber::display));
        QObject::connect(MyWidget, SIGNAL(signal1()), MyWidget, SLOT(slot1()));

        QMetaObject::connectSlotsByName(MyWidget);
    } // setupUi

    void retranslateUi(QWidget *MyWidget)
    {
        MyWidget->setWindowTitle(QCoreApplication::translate("MyWidget", "MyWidget", nullptr));
        saisie->setText(QCoreApplication::translate("MyWidget", "255", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MyWidget: public Ui_MyWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MYWIDGET_H
