#include "../include/givenA3.h"

// Function to search for a song ID
int playSongGivenId(datatype *headLL, int givenSongId) {
    if (headLL == NULL) {
        printf("List is empty.\n");
        return 1;
    }

    while (headLL != NULL) {
        if (headLL->num == givenSongId) {
            printf("Found: %d\n", headLL->num);
            return 1;
        }
        headLL = headLL->next;
    }

    printf("Song ID %d not found.\n", givenSongId);
    return 0;
}