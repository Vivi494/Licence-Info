#pragma once
#include <iostream>
#include <vector>

using coordonnee=unsigned int;

enum class couleur{
    noir,blanc
};

enum class typePièce{
    pion,cavalier,dame,roi
};

class position
{
private:
    coordonnee _x;
    coordonnee _y;
public:
    position(const coordonnee & x,const coordonnee & y);
    position(const position & P);
    coordonnee x() const;
    coordonnee y() const;
    void setx(const coordonnee & x);
    void sety(const coordonnee & y);
    bool operator==(const position & P);
    bool operator!=(const position & P);
    bool estValide()const;
};

std::ostream & operator<<(std::ostream & os,const position & P);

class Piece{
private:
    position _p;
    couleur _couleur;
    typePièce _type;
public:
    Piece(const position & p,const enum couleur & couleur,const typePièce type);
    std::vector<position> deplacementspossibles();
};
