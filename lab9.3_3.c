#include <stdio.h>
#include <string.h>

int checkLogin(char *login, char *passwd, char *logindb, char *passdb);

int main() {
    char loginDB[5][64] = {"user1","user2","user3","user4","user5"};
    char passDB[5][64]  = {"pass1","pass2","pass3","pass4","pass5"};

    char inputLogin[64], inputPass[64];
    int found = 0;

    printf("Enter login : ");
    scanf("%s", inputLogin);
    printf("Enter password : ");
    scanf("%s", inputPass);

    for(int i=0; i<5; i++) {
        if(checkLogin(inputLogin, inputPass, loginDB[i], passDB[i])) {
            found = 1;
            break;
        }
    }

    if(found)
        printf("Welcome\n");
    else
        printf("Incorrect login or password\n");

    return 0;
}

int checkLogin(char *login, char *passwd, char *logindb, char *passdb) {
    if(!strcmp(login, logindb) && !strcmp(passwd, passdb))
        return 1;
    else
        return 0;
}
