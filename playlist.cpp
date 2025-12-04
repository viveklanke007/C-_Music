#include "playlist.h"
#include <ctime>
#include <cstdlib>

Playlist::Playlist() {
    head = tail = current = NULL;
}

void Playlist::addSong(string name) {
    Node* newNode = new Node(name);

    if (!head) {
        head = tail = current = newNode;
        cout << "Song added as first track.\n";
        return;
    }

    tail->next = newNode;
    newNode->prev = tail;
    tail = newNode;

    cout << "Song added to playlist.\n";
}

void Playlist::deleteSong(string name) {
    if (!head) {
        cout << "Playlist is empty!\n";
        return;
    }

    Node* temp = head;
    while (temp) {
        if (temp->song == name) {
            if (temp == head) head = head->next;
            if (temp == tail) tail = tail->prev;
            if (temp->prev) temp->prev->next = temp->next;
            if (temp->next) temp->next->prev = temp->prev;

            if (current == temp) current = head; // reset current

            delete temp;
            cout << "Song deleted.\n";
            return;
        }
        temp = temp->next;
    }
    cout << "Song not found!\n";
}

void Playlist::playCurrent() {
    if (!current)
        cout << "Playlist empty!\n";
    else
        cout << "Playing: " << current->song << "\n";
}

void Playlist::playNext() {
    if (!current || !current->next) {
        cout << "No next song.\n";
        return;
    }
    current = current->next;
    playCurrent();
}

void Playlist::playPrevious() {
    if (!current || !current->prev) {
        cout << "No previous song.\n";
        return;
    }
    current = current->prev;
    playCurrent();
}

bool Playlist::searchSong(string name) {
    Node* temp = head;
    while (temp) {
        if (temp->song == name) {
            cout << "Song found: " << temp->song << "\n";
            return true;
        }
        temp = temp->next;
    }
    cout << "Song not found.\n";
    return false;
}

void Playlist::showPlaylist() {
    if (!head) {
        cout << "Playlist is empty.\n";
        return;
    }

    cout << "\n----- Playlist -----\n";
    Node* temp = head;
    while (temp) {
        cout << temp->song;
        if (temp == current) cout << "  <-- Playing";
        cout << "\n";
        temp = temp->next;
    }
    cout << "--------------------\n";
}

void Playlist::shuffleSong() {
    srand(time(0));

    if (!head) {
        cout << "Playlist empty!\n";
        return;
    }

    int count = 0;
    Node* temp = head;
    while (temp) {
        count++;
        temp = temp->next;
    }

    int randomIndex = rand() % count;
    temp = head;

    for (int i = 0; i < randomIndex; i++)
        temp = temp->next;

    current = temp;
    cout << "Shuffle Playing: " << current->song << "\n";
}
