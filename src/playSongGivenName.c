#include "../include/givenA3.h"

// Function to search for a song ID
int playSongGivenName(A3Song *headLL, char givenSongName[MAX_LENGTH]) {
    if (headLL == NULL) {
        printf("List is empty.\n");
        return 1;
    }

    while (headLL != NULL) {
        if (strcmp(headLL->songName, givenSongName)==0) {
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

    printf("Song Name %s not found.\n", givenSongName);
    return 0;
}