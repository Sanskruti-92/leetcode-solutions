#include <stdio.h>
#include <string.h>

char* longestCommonPrefix(char** strs, int strsSize)
{
    static char prefix[201];

    strcpy(prefix, strs[0]);

    for (int i = 1; i < strsSize; i++)
    {
        while (strncmp(prefix, strs[i], strlen(prefix)) != 0)
        {
            prefix[strlen(prefix) - 1] = '\0';

            if (strlen(prefix) == 0)
                return prefix;
        }
    }

    return prefix;
}

// Local testing
int main()
{
    char* words1[] = {"flower", "flow", "flight"};
    char* words2[] = {"dog", "racecar", "car"};

    printf("Test Case 1: %s\n",
        longestCommonPrefix(words1, 3));

    printf("Test Case 2: %s\n",
        longestCommonPrefix(words2, 3));

    return 0;
}