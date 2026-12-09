#include "calcul.hpp"
#include <string>

calcul::calcul(): _operande1(this),_operande2(this),_operateur(this),_resultat("resultat : ",this),_calculer(this),_quitter(this) {
    _operande1.move(0,0);
    _operande2.move(0,100);
    _operateur.move(0,50);
    _quitter.move(100,200);
    _operande1.setPlaceholderText("ope1");
    _operande2.setPlaceholderText("ope2");
    _operateur.addItem("+");
    _operateur.addItem("-");
    _operateur.addItem("*");
    _operateur.addItem("/");
    _quitter.setText("quitter");
    connect(&_quitter,&QPushButton::clicked,this,&QWidget::close);
    _calculer.move(0,200);
    _calculer.setText("calculer");
    connect(&_calculer,&QPushButton::clicked,this,&calcul::oncliccalculer);
    _resultat.move(0,150);
    _resultat.setMinimumSize(150,20);
    connect(&_operande1,&QLineEdit::textChanged,this,&calcul::oncliccalculer);
    connect(&_operande2,&QLineEdit::textChanged,this,&calcul::oncliccalculer);
    connect(&_operateur,&QComboBox::currentTextChanged,this,&calcul::oncliccalculer);
}

void calcul::oncliccalculer(){
    auto s1=_operande1.text().toStdString();
    auto s2=_operande2.text().toStdString();
    float resultat(0);
    if(s1.empty()){
        s1="0";
    }
    if(s2.empty()){
        s2="0";
    }
    auto ope1=std::stof(s1);
    auto ope2=std::stof(s2);
    std::string ope=_operateur.currentText().toStdString();
    if(ope=="+"){
        resultat=ope1+ope2;
    }
    else if(ope=="-"){
        resultat=ope1-ope2;
    }
    else if(ope=="*"){
        resultat=ope1*ope2;
    }
    else if(ope=="/"){
        resultat=ope1/ope2;
    }

    _resultat.setText(QString::fromStdString("resultat : "+std::to_string(resultat)));
}
