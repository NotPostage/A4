#include "Search.h"
#include <iostream>
using namespace std;

// S_Search Implementation
S_Search::S_Search(string spk) : speaker(spk) {}

bool S_Search::matches(const Talk* talk) {
    if (talk == nullptr) return false;
    return talk->getSpeaker() == speaker;
}

void S_Search::print(ostream& ost) {
    ost << "Searching for Talks with speaker: " << speaker << endl;
}

// K_Search Implementation
K_Search::K_Search(string kw) : keyword(kw) {}

bool K_Search::matches(const Talk* talk) {
    if (talk == nullptr) return false;
    return talk->contains(keyword);
}

void K_Search::print(ostream& ost) {
    ost << "Searching for Talks with keyword: " << keyword << endl;
}

// SK_Search Implementation
SK_Search::SK_Search(string spk, string kw) : S_Search(spk), K_Search(kw) {}

bool SK_Search::matches(const Talk* talk) {
    if (talk == nullptr) return false;
    return S_Search::matches(talk) || K_Search::matches(talk);
}

void SK_Search::print(ostream& ost) {
    ost << "Searching for Talks with speaker: " << speaker << " or keyword: " << keyword << endl;
}

ostream& operator<<(ostream& out, Search& s) {
    s.print(out);
    return out;
}