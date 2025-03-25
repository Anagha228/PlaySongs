#include "../include/givenA3.h"

bool addNewSong(A3Song **headLL, int beginOrEnd){
    char *notesArray[7] = {"do", "re", "mi", "fa", "sol", "la", "ti"};
    int randomNumber;
    A3Song *newNode = malloc(sizeof(A3Song));

    if (!newNode) { 
        printf("Memory allocation failed!\n");
        return false; 
    }

    printf("Song Name: ");
    getchar();
    fgets(newNode->songName, MAX_LENGTH, stdin);
    //newNode->songName[strlen(newNode->songName) -1];
    newNode->songName[strcspn(newNode->songName, "\n")] = '\0';
    
    while (*headLL != NULL) {
        if (strcmp((*headLL)->songName, newNode->songName)==0) {
            newNode->songId= (*headLL)->songId +1;
        }else {
            newNode->songId = strlen(newNode->songName) + rand() % 1000;
        }
        *headLL = (*headLL)->nextSong;
    }

    // Seed the random number generator with the current time
    srand(time(NULL));
        if (beginOrEnd == 1){
            // Generate a random number between 0 and 6
            // newNode->songId = strlen(newNode->songName) + rand() % 1000;

            for (int x = 0;x<21;x++) {
            //Generate a random number between 0 and 6
                randomNumber = rand() % 7;
                strcpy(newNode->songNotes[x], notesArray[randomNumber]);
            }
            
            printf("\n\nSong ID: %d",newNode->songId);
            printf("\nSong Name: %s", newNode->songName);
            printf("\nSong Notes: \n");
            for (int x=0;x<21;x++){
                if (x==0) {
                    printf("%s", newNode->songNotes[x]);
                }
                else {
                    printf(".%s", newNode->songNotes[x]);
                }
            }

            printf("\n\nSong added at the Beginning!");

            newNode->nextSong = *headLL; 
            *headLL = newNode; 

            return true;
        }

        else if (beginOrEnd == 2){ //Add at the End
            // newNode->songId = strlen(newNode->songName) + rand() % 1000;

            for (int x = 0;x<21;x++) {
            //Generate a random number between 0 and 6
                randomNumber = rand() % 7;
                strcpy(newNode->songNotes[x], notesArray[randomNumber]);
            }
            
            printf("\n\nSong ID: %d",newNode->songId);
            printf("\nSong Name: %s", newNode->songName);
            printf("\nSong Notes: \n");
            for (int x=0;x<21;x++){
                if (x==0) {
                    printf("%s", newNode->songNotes[x]);
                }
                else {
                    printf(".%s", newNode->songNotes[x]);
                }
            }

            printf("\n\nSong added at the end");

            newNode->nextSong = NULL;

            if (*headLL == NULL) {  
                *headLL = newNode;
            } else {
                A3Song *ptr = *headLL;
                while (ptr->nextSong != NULL) {
                    ptr = ptr->nextSong;
                }
                ptr->nextSong = newNode;
            }
            return true;
        }
        
        else {
            printf("\nInvalid beginOrEnd value passed!!.\n");
        }

    return false;
    
}