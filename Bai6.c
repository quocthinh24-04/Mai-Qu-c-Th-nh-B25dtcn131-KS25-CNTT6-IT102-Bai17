#include <stdio.h>
#include <string.h>

int main() {
    char s[1000];
    fgets(s, sizeof(s), stdin);
    char *p = strtok(s, " \n");  
    char longest[1000] = "";
    while (p != NULL) {
        if (strlen(p) > strlen(longest)) {
            strcpy(longest, p);
        }
        p = strtok(NULL, " \n");
    }

    printf("Tu dai nhat: %s\n", longest);
    printf("Do dai: %zu\n", strlen(longest));

    return 0;
}

