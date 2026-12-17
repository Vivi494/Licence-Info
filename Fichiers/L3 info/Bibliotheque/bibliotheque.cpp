#include "bibliotheque.h"

document::document(const bool & empruntable,const int & cout,const std::string & titre,const std::string & nomauteur):_empruntable(empruntable),_cout(cout),_Titre(titre),_NomAuteur(nomauteur){}

livre::livre(const bool & empruntable,const std::string & titre,const std::string & nomauteur,const int & nbpages): document(empruntable,0.50*nbpages,titre,nomauteur),_nbPages(nbpages){}

document *livre::clone() const{
    return new livre(*this);
}

periodique::periodique(const std::string & titre,const std::string & nomauteur,const int & nbpages,const int & num): document(false,0.50*nbpages,titre,nomauteur),_nbPages(nbpages),_num(num){}

document *periodique::clone() const{
    return new periodique(*this);
}

video::video(const std::string & titre,const std::string & nomauteur,const std::string & type): document(true,70,titre,nomauteur),_type(type){}

std::string video::type() const{
    return _type;
}

document *video::clone() const{
    return new video(*this);
}

bibliotheque::bibliotheque(): _documents({}){}

bibliotheque::bibliotheque(const std::vector<document*> & documents):_documents(documents){}

bibliotheque::bibliotheque(const bibliotheque &B):_documents({}){
    for(int i=0;i<_documents.size();i++){
        _documents.push_back(B.acces(i).clone());
    }
}

void bibliotheque::ajout(document & D){
    _documents.push_back(&D);
}

const document &bibliotheque::acces(std::size_t i) const{
    return *_documents[i];
}

int bibliotheque::nbVidType(const std::string &type) const{
    int nb=0;
    video * v=nullptr;
    for(int i=0;i<_documents.size();i++){

        v=dynamic_cast<video *>(_documents[i]);
        if(v!=nullptr and v->type()==type){
            nb++;
        }
    }
    return nb;
}

