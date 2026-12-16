#pragma once
#include <string>
#include <vector>

class document{
private:
    bool _empruntable;
    int _cout;
    std::string _Titre;
    std::string _NomAuteur;
public:
    document(const bool & empruntable,const int & cout,const std::string & titre,const std::string & nomauteur);
};

class livre: public document{
private:
    int _nbPages;
public:
    livre(const bool & empruntable,const std::string & titre,const std::string & nomauteur,const int & nbpages);
};

class periodique: public document{
private:
    int _nbPages;
    int _num;
public:
    periodique(const std::string & titre,const std::string & nomauteur,const int & nbpages,const int & num);
};

class video: public document{
private:
    std::string _type;
public:
    video(const std::string & titre,const std::string & nomauteur,const std::string & type);
};

class bibliotheque{
private:
    std::vector<document*> _documents;
public:
    bibliotheque();
    bibliotheque(const std::vector<document*> & documents);
    void ajout(const document & D);
};
