#include <iostream>
#include "playlist.h"
using namespace std;

int main() {
    Playlist p;
    int choice;
    string name;

    while (true) {
        cout << "\n=== MUSIC PLAYER ===\n";
        cout << "1. Add Song\n";
        cout << "2. Delete Song\n";
        cout << "3. Play Current\n";
        cout << "4. Play Next\n";
        cout << "5. Play Previous\n";
        cout << "6. Show Playlist\n";
        cout << "7. Search Song\n";
        cout << "8. Shuffle Play\n";
        cout << "9. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        cin.ignore();

        switch (choice) {
            case 1:
                cout << "Enter song name: ";
                getline(cin, name);
                p.addSong(name);
                break;

            case 2:
                cout << "Enter song to delete: ";
                getline(cin, name);
                p.deleteSong(name);
                break;

            case 3:
                p.playCurrent();
                break;

            case 4:
                p.playNext();
                break;

            case 5:
                p.playPrevious();
                break;

            case 6:
                p.showPlaylist();
                break;

            case 7:
                cout << "Enter song to search: ";
                getline(cin, name);
                p.searchSong(name);
                break;

            case 8:
                p.shuffleSong();
                break;

            case 9:
                cout << "Exiting...\n";
                return 0;

            default:
                cout << "Invalid choice!\n";
        }
    }
}
