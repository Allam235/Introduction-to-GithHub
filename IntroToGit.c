#include <stdio.h> // Required for printf

int main() { // The main function, where program execution begins

    int nums[] = {85, 92, 78, 95, 88};
    int sum = 0;
    int size = sizeof(nums) / sizeof(nums[0]);
    for(int i = 0; i<size; i++){
        sum += nums[i];
    }
    printf("The sum of the array of integers is %d\n", sum);
}