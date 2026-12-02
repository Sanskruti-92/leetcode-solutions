#include <stdio.h>
#include <string.h>

// Function to reverse a string
void reverseString(char* s, int sSize)
{
    int left = 0;
    int right = sSize - 1;

    while (left < right)
    {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;

        left++;
        right--;
    }
}

// Local testing
int main()
{
    // Test Case 1
    char str1[] = {'h', 'e', 'l', 'l', 'o'};
    reverseString(str1, 5);

    printf("Test Case 1: ");
    for (int i = 0; i < 5; i++)
        printf("%c", str1[i]);

    // Test Case 2
    char str2[] = {'H'};
    reverseString(str2, 1);

    printf("\nTest Case 2: ");
    for (int i = 0; i < 1; i++)
        printf("%c", str2[i]);

    return 0;
}