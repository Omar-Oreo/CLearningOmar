#include <stdio.h>
#include <stdlib.h>
#include "Header_Files/Intermediate.h"
#include "Header_Files/Utils.h"

void File_IntStores(){
    
    printf("Please select the operation youd like to be conducted: \n");
    printf("1. Read\n2. Written\n3. Overwritten \n4.Deletion");
    int choice;
    scanf("%d", &choice);
    switch(choice){
        case 1:
        printf("Opening file Int_stringstores.txt...\n");
        FILE *fp = fopen("Int_intstores.txt", "r");
        if(fp == NULL){
            printf("Woops!");
            return;
        }
        printf("Opened!\n");
        printf("Reading file...\n");
        int value;
        while (fscanf(fp, "%d", &value) == 1){
            printf("Read: %d\n", value);
        }
        fclose(fp);
        break;
        }

}

void FileOverwriterMenu(){
    int inpt;
    printf("Welcome to the file explorer! Select a file youd like to edit: \n");
    printf("Int_intstores.txt\n");
    printf("Int_stringstores.txt\n");
    scanf("%d", &inpt);
    switch(inpt){
        case 1:
        File_IntStores();
    }
}

void intermediate_main(){
    int inpt;
    for(;;){
        printf("Welcome. \n");
        printf("`~`~+`++---`=======`---+`++~`~`\n");
        printf("0. Exit");
        printf("1. Memory Saver(I/O)\n");
        printf("`~`~+`++---`=======`---+`++~`~`\n");  
        printf("Selection: ");
        scanf("%d", &inpt);
        switch(inpt){
            case 0:
            printf("Exiting, goodbye!\n");
            return;
            case 1:
            FileOverwriterMenu();
            ClearInput();
            PressEnter();
            break;
            default:
            printf("Please input a valid option.\n");
            break;
        }
    }
}
