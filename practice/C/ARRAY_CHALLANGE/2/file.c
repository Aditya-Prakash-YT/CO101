#include <stdio.h>


void main (void) {
    int array[] = {10, 20, 3, 2, 11, 15};
    int len = (sizeof(array)/sizeof(array[0]));

    int sum = 0;

    for (int i = 0; i < len; i++) {
        sum = 0;
        for (int j = i; j < len; j++) {
            sum = sum + array[j];
            printf("%d \n", sum);
        }
    }
}