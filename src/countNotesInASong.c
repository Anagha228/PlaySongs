#include "../include/givenA3.h"

int countNotesInASong(A3Song *headLL, int givenSongId, char whichNote[4]){
    int counter =0;
    int nDo, nRe, nMi, nFa, nSo, nLa, nTi;
    char nDoC[NOTE_LENGTH], nReC[NOTE_LENGTH], nMiC[NOTE_LENGTH], nFaC[NOTE_LENGTH], nSoC[NOTE_LENGTH], nLaC[NOTE_LENGTH], nTiC[NOTE_LENGTH];
    strcpy(nDoC, "do");
    strcpy(nReC, "re");
    strcpy(nMiC, "mi");
    strcpy(nFaC, "fa");
    strcpy(nSoC, "so");
    strcpy(nLaC, "la");
    strcpy(nTiC, "ti");
    //strcpy(nDoC, "do");


    if (headLL == NULL) {
        printf("List is empty.\n");
        return 1;
    }

    while (headLL != NULL) {
        if (headLL->songId == givenSongId) {
            //printf("Found: %d\n", headLL->songId);
            // printf("\n\nSong ID: %d",headLL->songId);
            // printf("\nSong Name: %s", headLL->songName);
            // printf("\nSong Notes: \n");
            for (int x=0;x<21;x++){
                if(strcmp(headLL->songNotes[x], whichNote)==0){
                    counter++;
                }
            }
            if (counter == 0){
                printf("\nSong not found!!");
                return -1;
            }
            //printf("There are %d notes of %s\n", counter, whichNote);
            printf("\nNumber of times the note appears: %d", counter);
            return 1;
        }
        headLL = headLL->nextSong;
    }

    printf("\nSong not found!!");
    return -1;
}