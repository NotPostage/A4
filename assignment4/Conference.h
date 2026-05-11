#ifndef CONFERENCE_H
#define CONFERENCE_H

#include "List.h"
#include "Talk.h"
#include <string>
#include <iostream>

using namespace std;

class Conference {
    public:
        Conference(const string& name, const string& description);
        ~Conference();
        
        Talk* getTalk(int index);
        int getSize();
        
        const string& getName() const;
        
        void print(ostream& out) const;
        void printWithTalks(ostream& out) const;
        
        void add(Talk* talk);
        
        bool operator==(const string& other) const;
    private:
        List<Talk*> talks;
        string name, description;
};

ostream& operator<<(ostream& out, const Conference& con);

#endif