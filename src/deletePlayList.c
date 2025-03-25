#include "../include/givenA3.h"

void deletePlayList(A3Song **headLL){
    A3Song *temp;
   
    if (*headLL == NULL) {
        printf("List is empty.\n");
        return;
    }

    while (*headLL != NULL) {
        temp = *headLL;
        *headLL = (*headLL)->nextSong;
        free(temp);
    }

    printf("Deleting Playlist ♫♫♫\n");
}