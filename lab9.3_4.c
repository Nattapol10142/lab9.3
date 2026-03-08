#include <stdio.h>
#include <string.h>
#define MAX 50

int countVowel(char t[], int *aCount, int *eCount, int *iCount, int *oCount, int *uCount);

int main() {
    char text[MAX];
    int total, aCount, eCount, iCount, oCount, uCount;

    printf("Enter text : ");
    scanf("%s", text);

    total = countVowel(text, &aCount, &eCount, &iCount, &oCount, &uCount);

    printf("Text : [%s] has %d vowels\n", text, total);
    printf("A=%d E=%d I=%d O=%d U=%d\n", aCount, eCount, iCount, oCount, uCount);

    return 0;
}

int countVowel(char t[], int *aCount, int *eCount, int *iCount, int *oCount, int *uCount) {
    int i=0, count=0;
    *aCount = *eCount = *iCount = *oCount = *uCount = 0;

    while(i<MAX && t[i]!='\0') {
        switch(t[i]) {
            case 'A': case 'a': (*aCount)++; count++; break;
            case 'E': case 'e': (*eCount)++; count++; break;
            case 'I': case 'i': (*iCount)++; count++; break;
            case 'O': case 'o': (*oCount)++; count++; break;
            case 'U': case 'u': (*uCount)++; count++; break;
        }
        i++;
    }
    return count;
}
