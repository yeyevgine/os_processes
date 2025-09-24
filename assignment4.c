//Write a program that creates two child processes using fork().
//Each child process should return a different exit code using exit().
//The parent process should use waitpid() to wait for each child and print their exit status.
//Print whether each child exited normally or with an error.
//


#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <sys/wait.h>

int main()
{
	int status;

	pid_t child1 = fork();

	if (child1 < 0) {
		perror("child1 fork filed");
		exit(1);
	} else if (child1 == 0) {
		exit(5);
	}

	pid_t child2 = fork();
                                                
	if (child2 < 0) {
                perror("child2 fork filed");
                exit(1);
        } else if (child2 == 0) {
	 	exit(15);                          
	}

	if ( waitpid(child1, &status, 0) == -1) {
		perror("waitpid for child 1");
		exit(1);
	}
	if (WIFEXITED(status)) {
		printf("Child 1 pid %d ended normally with status %d\n", child1, WEXITSTATUS(status));
	} else if (WIFSIGNALED(status)) {
		 printf("Child 1 pid %d ended by signal %d\n", child1, WTERMSIG(status));
	} else {
		 printf("Child 1 pid %d ended with error \n", child1);
	}

	if ( waitpid(child2, &status, 0) == -1) {
                perror("waitpid for child 1");
                exit(1);
        }
        if (WIFEXITED(status)) {
                printf("Child 1 pid %d ended normally with status %d\n", child2, WEXITSTATUS(status));
        } else if (WIFSIGNALED(status)) {
                 printf("Child 1 pid %d ended by signal %d\n", child2, WTERMSIG(status));
        } else {
                 printf("Child 1 pid %d ended with error \n", child2);
        }

	return 0;
}























