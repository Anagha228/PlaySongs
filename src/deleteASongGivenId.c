#include "../include/givenA3.h"

int deleteASongGivenId(A3Song **headLL, int givenSongId) {
    A3Song *temp = *headLL;
    A3Song *prev = NULL;
   
    // If the list is empty
    if (*headLL == NULL) {
        printf("List is empty.\n");
        return 0;
    }

    // If the head node itself is to be deleted
    if (temp != NULL && temp->songId == givenSongId) {
        *headLL = temp->nextSong;  // Move head to the next node
        free(temp);
        return 1;
    }

    // Search for the node to delete
    while (temp != NULL && temp->songId != givenSongId) {
        prev = temp;
        temp = temp->nextSong;
    }

    // If the given song ID was not found
    if (temp == NULL) {
        return -1;
    }

    // Unlink the node from the linked list
    prev->nextSong = temp->nextSong;
    free(temp);
    
    return 1;

}
