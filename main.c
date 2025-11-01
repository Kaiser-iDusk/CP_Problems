#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
// #include <sys/wait.h>

int main(){
    printf("CShell v0.1: Hello World\n");

    char* buffer = NULL;
    size_t bufsize = 0;

    while(1){
        printf("$> ");
        if(getline(&buffer, &bufsize, stdin) == -1){
            printf("csh: Error, no command: ");
            for(int i = 0; i < bufsize; i++){
                printf("%c", buffer[i]);
            }
            break;
        }
        printf("Success\n");
    }
    
    free(buffer);
    buffer = NULL;

    return 0;
}