#ifndef PLAYER_H
#define PLAYER_H

#include "Talk.h"

class Player {
    public:
        virtual void play(const Talk& m, ostream& ost) = 0;
        virtual ~Player() {}
};

class AudioPlayer : public Player {
    public:
        void play(const Talk& m, ostream& ost);
};

class VideoPlayer : public AudioPlayer {
    public:
        void play(const Talk& m, ostream& ost);
};

#endif