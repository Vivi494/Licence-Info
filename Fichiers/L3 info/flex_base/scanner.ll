%{
#include "scanner.hh"

#define YY_NO_UNISTD_H

%}

%option c++
%option yyclass="Scanner"
%option noyywrap

%%

^[ \t]+ {
    
}

[ \t]+ {
    std::cout<<" ";
}

\b(begin|end)\b {
    std::cout<<"début/fin";
}

[a-zA-Z][a-zA-Z0-9]*[0-9][a-zA-Z0-9]* {
    std::cout<<"id";
}

\b(\+|\-|\*|\*\*)\b {
    std::cout<<"operateurs";
}

[a-zA-Z]+ {    
    std::cout<<YYText();
    _nbMots++;
}

[0-9]+[,[0-9]+]{0,1} {
    std::cout<<YYText();
    _nbNombres++;
}

[,;:!?.] {
    std::cout<<YYText();
    _nbPonctuations++;
}

. {
    std::cout<<YYText();
}

%%

int main( int argc, char* argv[] ) 
{
    Scanner* lexer = new Scanner(std::cin, std::cout);
    while(lexer->yylex() != 0);
    
    // placer son code ici pour effectuer des actions après le parsing du fichier
    std::cout<<std::endl;
    lexer->affichage();

    return 0;
}
