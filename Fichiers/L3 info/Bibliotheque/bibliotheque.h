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
    virtual ~document()=default;
    virtual document * clone() const = 0;
};

class livre: public document{
private:
    int _nbPages;
public:
    livre(const bool & empruntable,const std::string & titre,const std::string & nomauteur,const int & nbpages);
    document * clone() const override;
};

class periodique: public document{
private:
    int _nbPages;
    int _num;
public:
    periodique(const std::string & titre,const std::string & nomauteur,const int & nbpages,const int & num);
    document * clone() const override;
};

class video: public document{
private:
    std::string _type;
public:
    video(const std::string & titre,const std::string & nomauteur,const std::string & type);
    std::string type()const;
    document * clone() const override;
};

class bibliotheque{
private:
    std::vector<document*> _documents;
public:
    bibliotheque();
    bibliotheque(const std::vector<document*> & documents);
    bibliotheque(const bibliotheque & B);
    void ajout(document & D);
    const document & acces(std::size_t i)const;
    int nbVidType(const std::string & type)const;
};
