#include <stdio.h>


void main (void) {
    int array[] = {10, 20, 3, 437, 773, 88, 2, 11, 15};
    int len = (sizeof(array)/sizeof(array[0]));
    int max = 0;



    for (int i = 0; i < len-1; i++) {
        if (array[i] > max) {
            max = array[i];
        }
    }
    
    printf("%d \n", max);

}