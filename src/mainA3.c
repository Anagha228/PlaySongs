#include "../include/givenA3.h"

int main() {
    A3Song *headLL = NULL;
    char choice[100];
    int beginOrEnd;
    int x=0;
    int songId;
    char songName[MAX_LENGTH];
    char noteName[NOTE_LENGTH];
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
        if (atoi(choice) == 4) { 
            printf("\nEnter song id: ");
            scanf("%d", &songId);
            playSongGivenId(headLL, songId);
        }
        if (atoi(choice) == 5) {
            getchar();
            printf("\nEnter song name: ");
            //fgets(buffer, sizeof(buffer), stdin)
            fgets(songName, MAX_LENGTH, stdin);
            songName[strcspn(songName, "\n")] = '\0';
            playSongGivenName(headLL, songName);
        }
        if (atoi(choice) == 6){
            printf("Enter the id of the song you want to count the notes in: ");
            scanf("%d", &songId);
            getchar();
            printf("Enter the note you want to count: ");
            fgets(noteName, NOTE_LENGTH, stdin);
            noteName[strcspn(noteName, "\n")] = '\0';
            countNotesInASong(headLL, songId, noteName);
        } 
        if (atoi(choice) == 7) { 
            printf("\nEnter song id to delete: ");
            scanf("%d", &songId);
            if (deleteASongGivenId(&headLL, songId)) {
                printf("Deleted song with ID %d.\n", songId);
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
            } else {
            printf("Song with ID %d not found.\n", songId);
            }
    }
    if (atoi(choice) == 8) {
            deletePlayList(&headLL);
        }
    } while (atoi(choice) < 9);

    //printf("create playlist:-\n");
    
    //printf("\n\nMain - Head Song Name: %s\n", headLL->songName);
    //printPlayList(headLL);

    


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

