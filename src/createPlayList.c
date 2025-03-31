#include "../include/givenA3.h"

int createPlayList(A3Song **headLL, char fileName[MAX_LENGTH]) {
    char allData[10000];
    int x = 0;
    char *token;
    int songIdIsNotUnique = 1;
    FILE *fptr = fopen(fileName, "r");
    A3Song *ptr, *newNode;

    if (fptr == NULL) {
        printf("Could not open file %s\n", fileName);
        return -1; // Error
    }

    // Read and discard the first line (header)
    if (fgets(allData, sizeof(allData), fptr) == NULL) {
        fclose(fptr);
        return 0;  // Return 0 if the file is empty or only contains a header
    }

    // Read and process each song
    while (fgets(allData, sizeof(allData), fptr)) {  
        allData[strcspn(allData, "\n")] = 0; // Remove newline

        newNode = malloc(sizeof(A3Song));
        if (!newNode) {
            printf("Memory allocation failed!\n");
            fclose(fptr);
            return 0;
        }

        token = strtok(allData, ",");
        if (!token) {
            free(newNode);
            continue;
        }
        strcpy(newNode->songName, token);

        songIdIsNotUnique=1;
        while (songIdIsNotUnique == 1) {
            newNode->songId = strlen(token) + (rand() % 1000) + 1;

            A3Song *temp = *headLL;
            while (temp != NULL) {
                if (temp->songId == newNode->songId) {
                    songIdIsNotUnique == 1; // Ensure unique ID
                    newNode->songId = strlen(token) + (rand() % 1000) + 1;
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

        for (int j = 0; j < 21; j++) {
            token = strtok(NULL, ",");
            if (!token) {
                free(newNode);
                break;
            }
            strcpy(newNode->songNotes[j], token);
        }

        newNode->nextSong = NULL;

        if (*headLL == NULL) {
            *headLL = newNode;
        } else {
            ptr = *headLL;
            while (ptr->nextSong != NULL) {
                ptr = ptr->nextSong;
            }
            ptr->nextSong = newNode;
        }

        x++;  // Only increment x if a valid song is added
    }

    fclose(fptr);
    return x;
}