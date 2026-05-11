#ifndef TALK_H
#define TALK_H
#include <string>
#include <iostream>

using namespace std;


class Talk {
    public:
        Talk(const string& title, const string& speaker, const string& keywords, const string& audio, const string& videoFile);
        
        // Getters
        const string& getTitle() const;
        const string& getSpeaker() const;
        const string& getKeywords() const;
        const string& getAudio() const;
        const string& getVideoFile() const;

        // Other member functions
        bool contains(const string& keyword) const;
        void print(ostream& out) const;

    private:
        string title;
        string speaker;
        string keywords;
        string audio;
        string videoFile;
};

ostream& operator<<(ostream& out, const Talk& talk);

#endif