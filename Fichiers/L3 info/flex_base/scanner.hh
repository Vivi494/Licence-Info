#ifndef SCANNER_H
#define SCANNER_H

#if ! defined(yyFlexLexerOnce)
#include <FlexLexer.h>
#endif


class Scanner : public yyFlexLexer {
public:
    unsigned int _nbMots=0;
    unsigned int _nbNombres=0;
    unsigned int _nbPonctuations=0;
    Scanner(std::istream & in, std::ostream & out) : yyFlexLexer(in, out) {
    }

    ~Scanner() {
    }

    virtual
    int yylex();


    // ajouter des variables/méthodes si besoin (exercice avec compteur de mots)
    void affichage(){
        std::cout << "Il y a : " << std::endl;
        std::cout << "\t" << _nbMots << " mots" << std::endl;
        std::cout << "\t" << _nbNombres << " nombres" << std::endl;
        std::cout << "\t" << _nbPonctuations << " signes de ponctuation" << std::endl;
    }
};


#endif
