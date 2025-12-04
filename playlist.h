#ifndef PLAYLIST_H
#define PLAYLIST_H

#include <iostream>
#include <string>
using namespace std;

class Node {
public:
    string song;
    Node* next;
    Node* prev;

    Node(string name) {
        song = name;
        next = prev = NULL;
    }
};

class Playlist {
private:
    Node* head;
    Node* tail;
    Node* current;

public:
    Playlist();
    void addSong(string name);
    void deleteSong(string name);
    void playCurrent();
    void playNext();
    void playPrevious();
    void showPlaylist();
    bool searchSong(string name);
    void shuffleSong();
};

#endif
