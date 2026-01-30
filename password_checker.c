#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char password[50];
    int upper = 0, digit = 0, special = 0;

    printf("Enter password: ");
    scanf("%s", password);

    if (strlen(password) < 8) {
        printf("Password is Weak (min 8 characters required)\n");
        return 0;
    }

    for (int i = 0; password[i] != '\0'; i++) {
        if (isupper(password[i])) upper = 1;
        else if (isdigit(password[i])) digit = 1;
        else if (!isalnum(password[i])) special = 1;
    }

    if (upper && digit && special)
        printf("Password is Strong\n");
    else
        printf("Password is Medium\n");

    return 0;
}
