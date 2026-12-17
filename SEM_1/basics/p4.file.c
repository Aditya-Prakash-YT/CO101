//Aditya Prakash Singh


//alternate sum....
#include <stdio.h>

void main () {
    
    int a;

    printf("Enter the number of terms :");
    scanf("%d", &a);

    int sum = 0, n, d = 2, m = 1;

    for (int i = 0; i <= a; i++) {
        sum = sum + a*m;
        n = a + i*d;
        m = -m;
    }

    printf("%d \n", sum);
    
    
}