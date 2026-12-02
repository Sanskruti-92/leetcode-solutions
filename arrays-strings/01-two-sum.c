#include <stdio.h>
#include <stdlib.h>


int* twoSum(int* nums, int numsSize, int target, int* returnSize)
{
    int* answer = malloc(2 * sizeof(int));

    for (int i = 0; i < numsSize; i++)
    {
        for (int j = i + 1; j < numsSize; j++)
        {
            if (nums[i] + nums[j] == target)
            {
                answer[0] = i;
                answer[1] = j;
                *returnSize = 2;
                return answer;
            }
        }
    }

    *returnSize = 0;
    free(answer);
    return NULL;
}

// Local testing
int main()
{
    int nums1[] = {2, 7, 11, 15};
    int size1 = 4;
    int target1 = 9;
    int returnSize;

    int* result = twoSum(nums1, size1, target1, &returnSize);

    printf("Test Case 1: ");
    if (result != NULL)
        printf("[%d, %d]\n", result[0], result[1]);
    free(result);

    int nums2[] = {3, 3};
    int size2 = 2;
    int target2 = 6;

    result = twoSum(nums2, size2, target2, &returnSize);

    printf("Test Case 2: ");
    if (result != NULL)
        printf("[%d, %d]\n", result[0], result[1]);
    free(result);

    return 0;
}
