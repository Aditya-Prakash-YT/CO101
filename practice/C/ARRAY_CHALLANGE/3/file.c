// KickStart();
// longest arithmetic subarray

// An arithmetic array is an array that contains at least two integers and the differences
// between consecutive integers are equal. For example, [9, 10], [3, 3, 3], and [9, 7, 5, 3] are
// arithmetic arrays, while [1, 3, 3, 7], [2, 1, 2], and [1, 2, 4] are not arithmetic arrays.

// basically AP:

#include <stdio.h>

int max (int a, int b) {
    return (a>b) ? (a) : (b);
}


int main () {
    int n;
    printf("Enter the size of the array : ");
    scanf("%d", &n);

    if (n > 1) {
        int array[n];

        for (int i = 0; i < n; i++) {
            printf("Enter the element at index %d : ", i);
            scanf("%d",&array[i]);
        }

        int answer = 2, previousDifference = array[1] - array[0], j = 2, streak = 2;

        while (j<n) {

            if (previousDifference == (array[j] - array[j-1])) {
                streak ++;
            } else {
                previousDifference = array[j] - array[j-1];
                streak = 2;
            }
            
            answer = max(answer, streak);

            j++;
        }

        printf("%d \n", answer);
        

    } else {
        printf("Valid, but illogical array size to process. \nThe array size must be at least 2. \n");
    }
    
    return 0;
}