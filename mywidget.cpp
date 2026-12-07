#include "mywidget.h"
MyWidget::MyWidget(QWidget *parent) :
    QWidget(parent)
{
    setupUi(this);

    lcd->setSegmentStyle(QLCDNumber::Outline);
    S->setValue(255);

    connect(S, SIGNAL(valueChanged(int)),
     this, SLOT(actualiserSaisie(int)));

    connect(saisie, SIGNAL(editingFinished()),
    this, SLOT(actualiserSlider()));

    saisie->setText(QString::number(S->value()));
}

MyWidget::~MyWidget()
{
}

void MyWidget::actualiserSaisie(int valeur)
{
    saisie->setText(QString::number(valeur));
}

void MyWidget::actualiserSlider()
{
    bool ok;
    int valeur = saisie->text().toInt(&ok);

    if (ok)
        S->setValue(valeur);
}

