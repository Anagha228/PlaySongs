#include "../include/givenA3.h"

void playPlayList(A3Song *headLL){

    if (headLL == NULL) {
        printf("List is empty.\n");
        return;
    }

    while (headLL != NULL) {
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
        
        headLL = headLL->nextSong;
    }
    
}