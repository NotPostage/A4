#include "SummitStream.h"
#include <iostream>
#include <cstdlib>

SummitStream::SummitStream(){
}

SummitStream::~SummitStream(){
    for (int i = 0; i < conferences.getSize(); ++i) {
        delete conferences[i];
    }
}

void SummitStream::addConference(Conference* conference) {
    conferences += conference;
}

    bool SummitStream::addTalk(Talk* talk, const string& conferenceName) {
        for (int i = 0; i < conferences.getSize(); ++i) {
            if (*conferences[i] == conferenceName) {
                conferences[i]->add(talk);
                return true;
            }
        }
        cerr << "Error: Conference '" << conferenceName << "' not found." << endl;
        return false;
    }

const List<Conference*>& SummitStream::getConferences() const {
    return conferences;
}

Conference* SummitStream::getConference(int index) {
    if (index < 0 || index >= conferences.getSize()) {
        cerr << "Error: Invalid conference index." << endl;
        exit(1);
    }
    return conferences[index];
}

Conference* SummitStream::getConference(const string& name) {
    for (int i = 0; i < conferences.getSize(); ++i) {
        if (*conferences[i] == name) {
            return conferences[i];
        }
    }
    cerr << "Error: Conference '" << name << "' not found." << endl;
    exit(1);
}

void SummitStream::getTalks(Search& search, List<Talk*>& result) {
    for (int i = 0; i < conferences.getSize(); ++i) {
        for (int j = 0; j < conferences[i]->getSize(); ++j) {
            Talk* talk = conferences[i]->getTalk(j);
            if (search.matches(talk)) {
                result += talk;
            }
        }
    }
}
