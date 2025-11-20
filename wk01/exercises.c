#include <stdio.h>

/**
 * 1. Given an array of ints, return the number of 9's in the array.
     arrayCount9([1, 2, 9]) → 1
     arrayCount9([1, 9, 9]) → 2
     arrayCount9([1, 9, 9, 3, 9]) → 3
 */
int arrayCount9(int numbers[], int totalLength) {

    int count = 0;
  
    for (int i = 0; i < totalLength; i++)
    {
        if (numbers[i] == 9) {
            count++;
        }
    }
    return count;
    
};

int main()
{
    int numbers[] = {1, 2, 3, 4, 9, 6, 7, 8, 9, 10};
    int result_arrayCount9 = arrayCount9(numbers, (sizeof(numbers) / sizeof(numbers[0])));
    
    printf("The number of 9's are: %d\n", result_arrayCount9);
    
    return 0;
}