#include "../include/givenA3.h"

bool addNewSong(A3Song **headLL, int beginOrEnd){
    char *notesArray[7] = {"do", "re", "mi", "fa", "sol", "la", "ti"};
    int randomNumber;
    int songIdIsNotUnique = 1;
    A3Song *newNode = malloc(sizeof(A3Song));
    A3Song *ptr;

    if (!newNode) { 
        printf("Memory allocation failed!\n");
        return false; 
    }

    printf("Song Name: ");
    getchar();
    fgets(newNode->songName, MAX_LENGTH, stdin);
    //newNode->songName[strlen(newNode->songName) -1];
    newNode->songName[strcspn(newNode->songName, "\n")] = '\0';
    // Seed the random number generator with the current time
    srand(time(NULL));
    
        if (beginOrEnd == 1){
            ptr = *headLL;
            while (ptr != NULL) {
                //Duplicate Song Name Found
                if (strcmp(ptr->songName, newNode->songName)==0) {
                    //printf("Same Name again %d", *ptr->songId);
                    newNode->songId= ptr->songId +1;
                    // Check if the Song Id generated is Unique
                    songIdIsNotUnique=1;
                    while (songIdIsNotUnique == 1) {
                        A3Song *temp = *headLL;
                        while (temp != NULL) {
                            if (temp->songId == newNode->songId) {
                                songIdIsNotUnique == 1; // Ensure unique ID
                                newNode->songId = newNode->songId + 1;
                                break;
                            }
                            else {
                                songIdIsNotUnique == 0;
                            }
                            temp = temp->nextSong;
                        }
                        if (temp == NULL) {
                            break;
                        }
                    }
            
                }else { //Not a duplicate Song Name
                    newNode->songId = strlen(newNode->songName) + rand() % 1000;
                    songIdIsNotUnique=1;
                    while (songIdIsNotUnique == 1) {
                        A3Song *temp = *headLL;
                        while (temp != NULL) {
                            if (temp->songId == newNode->songId) {
                                songIdIsNotUnique == 1; // Ensure unique ID
                                newNode->songId = strlen(newNode->songName) + rand() % 1000;
                                break;
                            }
                            else {
                                songIdIsNotUnique == 0;
                            }
                            temp = temp->nextSong;
                        }
                        if (temp == NULL) {
                            break;
                        }        
                    }
                }
                ptr = ptr->nextSong;
            }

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

            ptr = *headLL;
            while (ptr != NULL) {
                if (strcmp(ptr->songName, newNode->songName)==0) {
                    //printf("Same Name again %d", *ptr->songId);
                    newNode->songId= ptr->songId +1;
                }else {
                    newNode->songId = strlen(newNode->songName) + rand() % 1000;
                }
                ptr = ptr->nextSong;
            }
        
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

            printf("\n\nSong added at the end!");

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