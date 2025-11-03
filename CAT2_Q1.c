/*
Name:Bikeri Kevin
RegNo:PA106/G/28822/25
Desscription:A program to declare and initialize arrays and print the elements of the array.
*/

//DEFINITION OF AN ARRAY:  An array is a data structure that stores elements of the same type in a fixed sequential order where each element is accessed using an index.

#include<stdio.h>//pre-processor directive to include standard input output header file

//main function
int main(){
    //declare and initialize a 2D array
    int scores[2][2] = { {65, 92}, {84, 72} };

    //printing the elements of the array
    int i, j;
    for (i = 0; i < 2; i++){
        for (j = 0; j < 2; j++){
            printf("%d\t", scores[i][j]);
        }
        printf("\n");
    }
    return 0;
}