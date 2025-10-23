// Write a C program to print Alphabets from A to Z using loop
#include<stdio.h>
int main(){
    char ch;
    printf("Alphabets from A to Z: \n");

    for (ch = 'A'; ch <= 'Z'; ch++) {
        printf("%c\n", ch);
    }
    return 0;
}