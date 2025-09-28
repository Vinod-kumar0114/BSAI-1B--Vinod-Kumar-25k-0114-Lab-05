#include <stdio.h>

int main() {
    int permissions;

    printf("Enter permissions value (0 to 7): ");
    scanf("%d", &permissions);

    if (permissions & 4) {  // EXECUTE 
        printf("Access granted: full control\n");
    } else {
        if ((permissions & 1) && (permissions & 2)) {  // READ and WRITE
            printf("Access granted: read and write\n");
        } else {
            if (permissions & 1) {  // READ only
                printf("Access granted: read-only\n");
            } else {
                printf("Access denied\n");
            }
        }
    }

    return 0;
}

