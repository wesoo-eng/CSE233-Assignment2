#include <stdio.h>
#include <unistd.h>

int main() {
    pid_t pid = fork();
    if (pid == 0) {
        printf("This is the child process. PID: %d\n", getpid());
    } else if (pid > 0) {
        printf("This is the parent process. PID: %d\n", getpid());
    } else {
        printf("Fork failed!\n");
    }
    return 0;
}



#################
#include <stdio.h>
#include <unistd.h>

int main() {
    printf("Starting sleep process in background...\n");
    system("sleep 300 &");
    printf("Process started in background.\n");
    system("jobs");
    return 0;
}

################
#include <stdio.h>
#include <stdlib.h>

int main() {
    printf("Starting sleep process...\n");
    system("sleep 300 &");
    system("ps aux | grep sleep");
    printf("Pausing process...\n");
    system("kill -STOP $(pgrep sleep)");
    printf("Process paused. Resuming...\n");
    system("kill -CONT $(pgrep sleep)");
    system("ps aux | grep sleep");
    return 0;
}

######################
_linker_file1.c

#include <stdio.h>

void hello() {
    printf("Hello from file1!\n");
}

linker_file2.c

void hello();

int main() {
    hello();
    return 0;
}

###########
exercise6_loader.c

#include <stdio.h>

int main() {
    printf("This is a simple program.\n");
    return 0;
}
