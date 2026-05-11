## Author
Udara Leelaratna 101353385

## Creating/running
After unzipping use `make a4` to make the a4 executable.
Use `make a4test` to make the a4test executable.

Once made, use ./a4 or ./a4test to run the program of your choice

1. Conference (Entity / Container object):
    (a) Contains Conference meta-data as well as a collection of Talks.
2. Talk (Entity):
    (a) Contains Talk meta-data and content.
3. Search (Behaviour object): Virtual base class of all Search objects.
    (a) S_Search (Behaviour object): Matches Talks by the Conference speaker.
    (b) K_Search (Behaviour object): Matches Talks by the Conference keyword.
    (c) SK_Search (Behaviour object): Matches Talks by the Conference speaker or keyword.
4. List (Container object):
    (a) A simple (templated) data structure.
5. SummitStream (Control object):
    (a) Stores Conferences along with their Talks, allows them to be queried.
6. Player (Behaviour object): Determines how to play a Talk (either "audio" only, or "audio and video", both of which are simply text).
    (a) AudioPlayer: Displays the audio of an Talk.
    (b) VideoPlayer: Displays the audio of an Talk and some ASCII art which is loaded from a file at runtime.
7. View (View object):
    handles user input. Allows to togle between video and audio player
8. Control (Control object):
    (a) Manages the interactions of SummitStream, SearchFactory, and View. Stores the Talk playlist.
9. TestControl (Control object):
    unchanged
10. Tester:
    unchanged