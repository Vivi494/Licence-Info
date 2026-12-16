#include "bibliotheque.h"

document::document(const bool & empruntable,const int & cout,const std::string & titre,const std::string & nomauteur):_empruntable(empruntable),_cout(cout),_Titre(titre),_NomAuteur(nomauteur){}

livre::livre(const bool & empruntable,const std::string & titre,const std::string & nomauteur,const int & nbpages): document(empruntable,0.50*nbpages,titre,nomauteur),_nbPages(nbpages){}

periodique::periodique(const std::string & titre,const std::string & nomauteur,const int & nbpages,const int & num): document(false,0.50*nbpages,titre,nomauteur),_nbPages(nbpages),_num(num){}

video::video(const std::string & titre,const std::string & nomauteur,const std::string & type): document(true,70,titre,nomauteur),_type(type){}

bibliotheque::bibliotheque(): _documents({}){}

bibliotheque::bibliotheque(const std::vector<document*> & documents):_documents(documents){}

void bibliotheque::ajout(const document &D){}
