#ifndef SUMMITSTREAM_H
#define SUMMITSTREAM_H

#include "List.h"
#include "Conference.h"
#include "Talk.h"
#include "Search.h"
#include <string>

using namespace std;

class SummitStream{
  public:
    SummitStream();
    ~SummitStream();
    void addConference(Conference* conference);
    bool addTalk(Talk* talk, const string& conferenceName);
    const List<Conference*>& getConferences() const;
    Conference* getConference(int index);
    Conference* getConference(const string& name);
    void getTalks(Search& search, List<Talk*>& result);
    
  private:
    List<Conference*> conferences;  
};

#endif