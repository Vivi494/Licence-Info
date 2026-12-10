%{
#include "scanner.hh"

#define YY_NO_UNISTD_H

%}

%option c++
%option yyclass="Scanner"
%option noyywrap

minuscule       [a-z]

%%

^[ \t]+ {
    
}

[ \t]+ {
    std::cout<<" ";
}

"begin"|"end" {
    std::cout<<"début/fin";
}

\"([^\"]|(\\\"))*\" {
    std::cout<<"str : "<<YYText()<<" nbChar : "<<YYLeng()-2;
}

\/\**\*\/ {

}

[a-zA-Z][a-zA-Z0-9]*[0-9][a-zA-Z0-9]* {
    std::cout<<"id : "<<YYText();
}
("+"|"-"|"*"|"**") {
    std::cout<<"operateurs";
}
[a-zA-Z]+ {    
    std::cout<<YYText();
    _nbMots++;
}
[0-9]+(,[0-9]+){0,1} {
    std::cout<<"Nombre : "<<YYText();
    _nbNombres++;
}

[,;:!?.] {
    std::cout<<YYText();
    _nbPonctuations++;
}

[^ \t\n]+ {
    std::cout<<YYText()<<" <-- erreur ";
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
