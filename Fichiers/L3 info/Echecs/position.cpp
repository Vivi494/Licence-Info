#include "position.hpp"

position::position(const coordonnee & x,const coordonnee & y) {
    _x=x;
    _y=y;
}
position::position(const position & P){
    _x=P._x;
    _y=P._y;
}

coordonnee position::x() const{
    return _x;
}

coordonnee position::y() const{
    return _y;
}

void position::setx(const coordonnee &x){
    _x=x;
}

void position::sety(const coordonnee &y){
    _y=y;
}

bool position::operator==(const position &P){
    if(_x==P._x){
        if(_y==P._y){
            return true;
        }
    }
    return false;
}

bool position::estValide() const{
    if(_x<8 and _x>=0){
        if(_y<8 and _y>=0){
            return true;
        }
    }
    return false;
}



std::ostream &operator<<(std::ostream &os, const position &P){
    os<<" ("<<P.x()<<","<<P.y()<<") "<<std::endl;
    return os;
}

Piece::Piece(const position &p, const enum couleur &couleur, const typePièce type):_p(p),_couleur(couleur),_type(type){}

std::vector<position> Piece::deplacementspossibles(){
    std::vector<position> depposs;
    position p=position(this->_p);
    if(_type==typePièce::cavalier){
        p.setx(p.x()+3);
        p.sety(p.y()+1);
        if(p.estValide()){
            depposs.push_back(p);
        }
        p.sety(p.y()-2);
        if(p.estValide()){
            depposs.push_back(p);
        }
        p.sety(p.y()-2);
        p.setx(p.x()-2);
        if(p.estValide()){
            depposs.push_back(p);
        }
        p.setx(p.x()-2);
        if(p.estValide()){
            depposs.push_back(p);
        }
        p.setx(p.x()-2);
        p.sety(p.y()+2);
        if(p.estValide()){
            depposs.push_back(p);
        }
        p.sety(p.y()+2);
        if(p.estValide()){
            depposs.push_back(p);
        }
        p.sety(p.y()+2);
        p.setx(p.x()+2);
        if(p.estValide()){
            depposs.push_back(p);
        }
        p.setx(p.x()+2);
        if(p.estValide()){
            depposs.push_back(p);
        }
    }
    else if(_type==typePièce::pion){
        if(_couleur==couleur::blanc){
            p.sety(p.y()-1);
            if(p.estValide()){
                depposs.push_back(p);
            }
        }
        if(_couleur==couleur::noir){
            p.sety(p.y()+1);
            if(p.estValide()){
                depposs.push_back(p);
            }
        }
    }
    else if(_type==typePièce::dame){
        for (int i = 0; i < 8; i++) {
            p.setx(p.x()+1);
            p.sety(p.y()+1);
            if(p.estValide()){
                depposs.push_back(p);
            }
        }
        p.setx(_p.x());
        p.sety(_p.y());
        for (int i = 0; i < 8; i++){
            p.setx(p.x()+1);
            if(p.estValide()){
                depposs.push_back(p);
            }
        }
        p.setx(_p.x());
        p.sety(_p.y());
        for (int i = 0; i < 8; i++){
            p.sety(p.y()+1);
            if(p.estValide()){
                depposs.push_back(p);
            }
        }
        p.setx(_p.x());
        p.sety(_p.y());
        for (int i = 0; i < 8; i++){
            p.sety(p.y()+1);
            p.setx(p.x()-1);
            if(p.estValide()){
                depposs.push_back(p);
            }
        }
        p.setx(_p.x());
        p.sety(_p.y());
        for (int i = 0; i < 8; i++){
            p.sety(p.y()-1);
            p.setx(p.x()+1);
            if(p.estValide()){
                depposs.push_back(p);
            }
        }
        p.setx(_p.x());
        p.sety(_p.y());
        for (int i = 0; i < 8; i++){
            p.sety(p.y()-1);
            p.setx(p.x()-1);
            if(p.estValide()){
                depposs.push_back(p);
            }
        }
        p.setx(_p.x());
        p.sety(_p.y());
        for (int i = 0; i < 8; i++){
            p.sety(p.y()-1);
            if(p.estValide()){
                depposs.push_back(p);
            }
        }
        p.setx(_p.x());
        p.sety(_p.y());
        for (int i = 0; i < 8; i++){
            p.setx(p.x()-1);
            if(p.estValide()){
                depposs.push_back(p);
            }
        }
    }
    else if(_type==typePièce::roi){
        p.sety(p.y()-1);
        if(p.estValide()){
            depposs.push_back(p);
        }
        p.setx(p.x()-1);
        if(p.estValide()){
            depposs.push_back(p);
        }
        p.sety(p.y()+1);
        if(p.estValide()){
            depposs.push_back(p);
        }
        p.sety(p.y()+1);
        if(p.estValide()){
            depposs.push_back(p);
        }
        p.setx(p.x()+1);
        if(p.estValide()){
            depposs.push_back(p);
        }
        p.setx(p.x()+1);
        if(p.estValide()){
            depposs.push_back(p);
        }
        p.sety(p.y()-1);
        if(p.estValide()){
            depposs.push_back(p);
        }
        p.sety(p.y()-1);
        if(p.estValide()){
            depposs.push_back(p);
        }
    }
    return depposs;
}
