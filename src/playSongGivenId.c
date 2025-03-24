#include "../include/givenA3.h"

// Function to search for a song ID
int playSongGivenId(A3Song *headLL, int givenSongId) {
    if (headLL == NULL) {
        printf("List is empty.\n");
        return 1;
    }

    while (headLL != NULL) {
        if (headLL->songId == givenSongId) {
            //printf("Found: %d\n", headLL->songId);
            printf("\n\nSong ID: %d",headLL->songId);
            printf("\nSong Name: %s", headLL->songName);
            printf("\nSong Notes: \n");
            for (int x=0;x<21;x++){
                if (x==0) {
                    printf("%s", headLL->songNotes[x]);
                }
                else {
                    printf(".%s", headLL->songNotes[x]);
                }
            }
            return 1;
        }
        headLL = headLL->nextSong;
    }

    printf("Song ID %d not found.\n", givenSongId);
    return 0;
}