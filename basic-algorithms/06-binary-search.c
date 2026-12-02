#include <stdio.h>

// Function to perform binary search
int search(int nums[], int size, int target)
{
    int left = 0;
    int right = size - 1;

    while (left <= right)
    {
        int mid = left + (right - left) / 2;

        if (nums[mid] == target)
            return mid;

        if (nums[mid] < target)
            left = mid + 1;
        else
            right = mid - 1;
    }

    return -1;
}

// Local testing
int main()
{
    int nums1[] = {-1, 0, 3, 5, 9, 12};
    int nums2[] = {2, 5, 8, 12, 16};

    printf("Test Case 1: %d\n", search(nums1, 6, 9));
    printf("Test Case 2: %d\n", search(nums2, 5, 7));

    return 0;
}
