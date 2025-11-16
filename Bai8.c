#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char pass[100];
    int hasUpper = 0, hasLower = 0, hasDigit = 0, hasSpecial = 0;

    printf("Nhap mat khau: ");
    fgets(pass, sizeof(pass), stdin);

    pass[strcspn(pass, "\n")] = 0;

    for (int i = 0; pass[i] != '\0'; i++) {
        char c = pass[i];

        if (isupper(c)) hasUpper = 1;
        else if (islower(c)) hasLower = 1;
        else if (isdigit(c)) hasDigit = 1;
        else hasSpecial = 1;
    }

    if (strlen(pass) >= 8 && hasUpper && hasLower && hasDigit && hasSpecial)
        printf("Hop le");
    else
        printf("Khong hop le");

    return 0;
}

