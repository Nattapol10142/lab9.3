#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char input[100];
    
    printf("Enter input: ");
    if (scanf(" %[^\n]", input) == 1) {
        
        int sum = 0;
        
        for (int i = 0; i < strlen(input); i++) {
            if (isdigit(input[i])) {
                // แปลง char เป็น int (เช่น '7' - '0' จะได้เลข 7)
                sum += (input[i] - '0');
            }
        }
        
        printf("Sum of digit char: %d\n", sum);
    }

    return 0;
}
