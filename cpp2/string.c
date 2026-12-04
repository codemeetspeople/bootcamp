#include <stdio.h>

int strEqual(char str1[], char str2[]) {
    int i = 0;

    for ( ; str1[i] != '\0'; i++ ) {
        if ( str1[i] != str2[i] ) {
            return 0;
        }
    }

    if ( str1[i] != str2[i] ) {
        return 0;
    }

    return 1;
}

int strLen(char str[]) {
    int len = 0;

    for ( ; str[len] != '\0'; len++);
    return len;
}

int main() {
    char username[10] = "caiman";
    char password[10];

    scanf("%9s", password);

    printf("%c\n", username[1]);
    printf("len(%s) = %d\n", username, strLen(username));

    if ( strEqual(username, password) ) {
        printf("username and password are equal!\n");
    } else {
        printf("username and password are not equal!\n");
    }

    return 0;
}
