/**************************************************************
* Class:  CSC-415-03 Fall 2022
* Name: Tommy Truong
* Student ID: 913660519
* GitHub Name: kpcrocks
* Project: Assignment 1 – Command Line Arguments
*
* File: Truong_Tommy_HW1_main.c
*
* Description: This program is to show the use of command
*		line arguments in a C program.
*
**************************************************************/


#include <stdio.h>
#include <string.h>
int main( int argc, char *argv[]) {
    printf("\nThere were %d arguments on the command line.\n", argc);
    
    for(int i=0; i<argc; i++){
        printf("Argument %.2d:    %s\n",i,argv[i]);
    }

    return 0;
}
