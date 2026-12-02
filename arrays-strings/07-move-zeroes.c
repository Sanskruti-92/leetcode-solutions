#include <stdio.h>

// Move all zeroes to the end
void moveZeroes(int nums[], int size)
{
    int position = 0;

    for (int i = 0; i < size; i++)
    {
        if (nums[i] != 0)
        {
            nums[position] = nums[i];
            position++;
        }
    }

    while (position < size)
    {
        nums[position] = 0;
        position++;
    }
}

// Print array
void printArray(int nums[], int size)
{
    for (int i = 0; i < size; i++)
        printf("%d ", nums[i]);

    printf("\n");
}

// Local testing
int main()
{
    int nums1[] = {0, 1, 0, 3, 12};
    int nums2[] = {0, 0, 1};

    moveZeroes(nums1, 5);
    moveZeroes(nums2, 3);

    printf("Test Case 1: ");
    printArray(nums1, 5);

    printf("Test Case 2: ");
    printArray(nums2, 3);

    return 0;
}