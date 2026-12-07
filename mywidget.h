#ifndef MYWIDGET_H
#define MYWIDGET_H
#include <QWidget>
#include "ui_mywidget.h" // <- accès à la déclaration de Ui::MyWidget
class MyWidget : public QWidget, public Ui::MyWidget // <- héritage multiple
{
    Q_OBJECT
public:
    explicit MyWidget(QWidget *parent = 0);
    ~MyWidget();


private slots:
    void actualiserSaisie(int valeur);
    void actualiserSlider();
};
#endif // MYWIDGET_H
