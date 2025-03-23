#include "../include/givenA3.h"

int main() {
    A3Song *headLL = NULL;
    char choice[100];int beginOrEnd;int x=0;
    do{    
        printf("\n======================================================");
        printf("\n1. Create a new playlist");
        printf("\n2. Add a new song to an existing playlist");
        printf("\n3. Play all songs in the given playlist");
        printf("\n4. Play a song from the playlist, given its id");
        printf("\n5. Play a song from the playlist, given its name");
        printf("\n6. Count the number of occurrences of a note in a given song");
        printf("\n7. Delete a song from the playlist, given its id");
        printf("\n8. Delete the entire playlist");
        printf("\n9. Exit");
        printf("\n======================================================");
        printf("\nEnter your Choice: ");
        scanf("%s",choice);

        if (atoi(choice) == 1) {
            createPlayList(&headLL,"MusicalTunes.csv");
        }
        if (atoi(choice) == 2) {
            
            do{
                printf("Enter the value for beginOrEnd: ");
                scanf("%d",&beginOrEnd);
                // x++;
                // if (x>1){
                //     printf("Invalid beginOrEnd value passed!!");
                // }
            }while (beginOrEnd <1 || beginOrEnd > 2);
            
            addNewSong(&headLL,beginOrEnd);
        }
    
        if (atoi(choice) == 3) {
            playPlayList(headLL);
        }
        // if (atoi(choice == 4) { 
        //     printf("\nEnter song id: ");
        //     scanf("%d", &songId);
        //     playSongGivenId(head, songId);
        // }
        // if (atoi(choice == 5) { 
        //     printf("\nEnter song id to delete: ");
        //     scanf("%d", &songId);
        //     if (deleteASongGivenId(&head, songId)) {
        //         printf("Deleted song with ID %d.\n", songId);
        //     } else {
        //         printf("Song with ID %d not found.\n", songId);
        //     }
    } while (atoi(choice) < 6);

    printf("create playlist:-\n");
    
    //printf("\n\nMain - Head Song Name: %s\n", headLL->songName);
    printPlayList(headLL);

    


    return 0;


}


void printPlayList(A3Song *headLL){
    if (headLL == NULL) {
        printf("List is empty.\n");
        return;
    }

    printf("Linked List: ");
    while (headLL != NULL) {
        printf("\nSong ID %d Song Name - %s",headLL->songId , headLL->songName);
        headLL = headLL->nextSong;
    }
    printf("NULL\n");
}

