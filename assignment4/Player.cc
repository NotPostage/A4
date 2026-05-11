#include "Player.h"
#include <fstream>

void AudioPlayer::play(const Talk& m, ostream& ost) {
    ost << m.getAudio() << endl;
}

void VideoPlayer::play(const Talk& m, ostream& ost) {
    ost << m.getAudio() << endl;

    ifstream file(m.getVideoFile());
    if (!file) {
        string full = m.getVideoFile();
        string name = full.substr(full.find_last_of('/') + 1);
        ost << name << " not found" << endl;
        return;
    }

    string line;
    while (getline(file, line)) {
        ost << line << endl;
    }
}