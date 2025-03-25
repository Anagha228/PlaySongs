#include "../include/givenA3.h"

int createPlayList(A3Song **headLL, char fileName[MAX_LENGTH]){

    char allData [10000];
    int x=0;
    char * token;
    FILE * fptr = fopen (fileName, "r");
    A3Song *ptr, *newNode;
    static int songCounter = 1;
    
    //printf("In Create Play List Function\n");

    if (fptr == NULL) {
        printf("Could not open file %s\n", fileName);
        return -1; // Error
    }else {
        //printf("In Create Play List - opened the File %s\n", fileName);
        while (!feof (fptr)){

            if (x==0){
                fgets(allData, 10000, fptr );
                //printf("Fgets all data %s\n", allData);
                allData[strcspn(allData, "\n")] = 0;
                    
            }else{

                newNode = malloc(sizeof(A3Song));
                if (!newNode) { 
                    printf("Memory allocation failed!\n");
                    return 1; 
                }

                fgets(allData, 10000, fptr );
                //printf("Fgets all data %s\n", allData);
                allData[strcspn(allData, "\n")] = 0;

                token = strtok(allData, ",");
                strcpy(newNode-> songName, token);

                
                newNode->songId = strlen(token)+(rand() % (1000 - 1 + 1)) + 1;
                
                A3Song *temp = *headLL;
                while (temp != NULL) {
                    if (temp->songId == newNode->songId) {
                        //printf("Song with this ID already exists, not adding it.\n");
                        newNode->songId= newNode->songId + 2;
                        //return;  // Exit the function without adding the song
                    }
                    temp = temp->nextSong;
                }
                
                for (int j =0; j<21; j++){
                    
                    token = strtok(NULL, ",");
                    strcpy(newNode->songNotes[j], token);  
                }
                newNode->nextSong = NULL;
            
                if (*headLL == NULL) {  
                    *headLL = newNode;
                    //printf("Head Song Name: %s\n", (*headLL)->songName);
                } else {
                    ptr = *headLL;
                    while (ptr->nextSong != NULL) {
                        ptr = ptr->nextSong;
                    }
                    ptr->nextSong = newNode;
                    //printf("ptr Song Name: %s\n", ptr->songName);
                }

                

            }
            
            x++;
        }


        
    }
    
    fclose(fptr);
    return x-1;
}

