#include "Conference.h"
#include <cstdlib>

// Constructor
Conference::Conference(const string& name, const string& description) 
    : name(name), description(description) {
}

// Destructor
Conference::~Conference() {
    for (int i = 0; i < talks.getSize(); ++i) {
        delete talks[i];
    }
}

// getTalk: returns the Talk at the given index
Talk* Conference::getTalk(int index) {
    if(index < 0 || index >= talks.getSize()){
        cerr << "index out of bounds" << endl;
        exit(1);
    }
    if (talks[index] == nullptr) {
        cerr << "null talk pointer" << endl;
        exit(1);
    }
    return talks[index];
}

// getSize: returns the number of Talks in this Conference
int Conference::getSize() {
    return talks.getSize();
}

// getName: getter for name
const string& Conference::getName() const {
    return name;
}

// print: prints the name and description
void Conference::print(ostream& out) const {
    out << name << endl;
    out << description << endl;
}

// printWithTalks: prints the name, description, and all Talks
void Conference::printWithTalks(ostream& out) const {
    print(out);
    for (int i = 0; i < talks.getSize(); i++) {
        if(talks[i] != nullptr) out << *(talks[i]) << endl;
    }
}

// add: adds a Talk to the Conference
void Conference::add(Talk* talk) {
    if (talk == nullptr) return;
    talks += talk;
}

// Stream insertion operator
ostream& operator<<(ostream& out, const Conference& con) {
    con.print(out);
    return out;
}

bool Conference::operator==(const string& other) const {
    return name == other;
}