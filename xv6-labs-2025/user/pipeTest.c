// pipeTest.c
#include "kernel/types.h"
#include "user/user.h"


int main(int argc, char *argv[]) {  // argc = argument count, argv = argument values
    
    int p[2];         // Create pipe : p[0] is read, p[1] is write
    char buf[6];       // Buffer to store message
    pipe(p);
    int pid = fork();

    if (pid == 0) {
        // Child process if pid=0
        write(p[1], "world", 5);
        pause(20);  // Sleep to ensure pprintf are not concurently printing
        printf("child: sent message\n");
        exit(0);
    } else if (pid > 0) {
        // Parent process if pid>0
        printf("parent: waiting for ping\n");
        wait(0);   // wait for child to finish
        read(p[0], buf, sizeof(buf));
        printf("Hello %s\n", buf);
    }
    exit(0);
}