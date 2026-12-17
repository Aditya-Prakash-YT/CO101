//Aditya Prakash Singh

#include <stdio.h>

void main () {
    
    int n;

    printf("Enter the number of lines :");
    scanf("%d", &n);


    for (int i = 0; i <= n; i++) {
        for (int j = 0; j < n-i; j++) {
            printf(" ");
        }

        char A = 'A';

        for (int j = n-i; j <= n; j++) {
            putchar(A++);
        }   

        A = A-2;
         
        for (int j = 1; j < i+1; j++) {
            putchar(A-- );
        }  

        printf("\n");
    }
    
    
}