#ifndef SEARCH_H
#define SEARCH_H

#include "Talk.h"

class Search {
public:
    virtual bool matches(const Talk*) = 0;
    virtual void print(ostream& ost) = 0;
    virtual ~Search() {}
};

class S_Search : public virtual Search {
protected:
    string speaker;
public:
    S_Search(string spk);
    bool matches(const Talk* talk);
    void print(ostream& ost);
};

class K_Search : public virtual Search {
protected:
    string keyword;
public:
    K_Search(string kw);
    bool matches(const Talk* talk);
    void print(ostream& ost);
};

class SK_Search : public S_Search, public K_Search {
public:
    SK_Search(string spk, string kw);
    bool matches(const Talk* talk);
    void print(ostream& ost);
};

ostream& operator<<(ostream& out, Search& s);

#endif