#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* longestCommonPrefix(char** strs, int strsSize) {
    if (strsSize == 0) {
        char* empty = (char*)malloc(1);
        empty[0] = '\0';
        return empty;
    }

    int prefixLen = strlen(strs[0]);

    for (int i = 1; i < strsSize; i++) {
        int j = 0;
        while (j < prefixLen && strs[i][j] != '\0' && strs[i][j] == strs[0][j]) {
            j++;
        }
        prefixLen = j;
    }

    char* result = (char*)malloc(prefixLen + 1);
    strncpy(result, strs[0], prefixLen);
    result[prefixLen] = '\0';
    return result;
}

int main() {
    // Test 1: typical case
    char* a[] = {"flower", "flow", "flight"};
    char* r = longestCommonPrefix(a, 3);
    printf("Test 1: \"%s\" (expected \"fl\")\n", r);
    free(r);

    // Test 2: edge case (no common prefix)
    char* b[] = {"dog", "racecar", "car"};
    r = longestCommonPrefix(b, 3);
    printf("Test 2: \"%s\" (expected \"\")\n", r);
    free(r);

    // Test 3: edge case (single string)
    char* c[] = {"alone"};
    r = longestCommonPrefix(c, 1);
    printf("Test 3: \"%s\" (expected \"alone\")\n", r);
    free(r);

    return 0;
}