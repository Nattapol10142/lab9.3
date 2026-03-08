#include <stdio.h>
#include <string.h>

int main() {
    char str[100], removeSet[100], result[100];
    int removeCount[256] = {0}; 
    int i, j = 0;

    printf("Enter main string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    printf("Enter characters to remove: ");
    fgets(removeSet, sizeof(removeSet), stdin);
    removeSet[strcspn(removeSet, "\n")] = '\0';

    for(i=0; str[i] != '\0'; i++) {
        int found = 0;
        for(int k=0; removeSet[k] != '\0'; k++) {
            if(str[i] == removeSet[k]) {
                removeCount[(unsigned char)removeSet[k]]++;
                found = 1;
                break;
            }
        }
        if(!found) {
            result[j++] = str[i];
        }
    }
    result[j] = '\0';

    printf("Result string: %s\n", result);

    for(int k=0; removeSet[k] != '\0'; k++) {
        if(removeCount[(unsigned char)removeSet[k]] > 0)
            printf("'%c' removed %d times\n", removeSet[k], removeCount[(unsigned char)removeSet[k]]);
        else
            printf("'%c' not found\n", removeSet[k]);
    }

    return 0;
}
