#pragma once
#include <QWidget>
#include <QLineEdit>
#include <QComboBox>
#include <QLabel>
#include <QPushButton>

class calcul : public QWidget
{
private:
    QLineEdit _operande1;
    QLineEdit _operande2;
    QComboBox _operateur;
    QLabel _resultat;
    QPushButton _calculer;
    QPushButton _quitter;
public:
    calcul();
public slots:
    void oncliccalculer();
};
