//Aditya Prakash Singh

#include <stdio.h>

//amstrong number checker


void main () { 
       
    int n;

    printf("Enter the number :");
    scanf("%d", &n);

    int c = n, r, v;

    while (c != 0) {
        r = c%10;
        v = r*r*r;

        c = c/10;
    }

    if (c == v) {
        printf("Amstrong number \n");
    } else {
        printf("NOT Amstrong number \n");
    }
}