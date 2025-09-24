//1.Modify the program from Assignment 1 to use wait() in the parent process to wait for the child process to complete.
//2.Add another child process using fork(), and use waitpid() in the parent to wait for a specific child process to finish first.
//3.Print the exit status of the child processes using the status code returned by wait() and waitpid().


#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main()
{
	int status;
	pid_t child1 = fork();

	if (child1 < 0) {
		perror("fork for child 1 failed");
		exit(1);
	} else if (child1 == 0) {
		printf("Child1 pid=%d\n", getpid());
		exit(10);
	}



	pid_t child2 = fork();
        if (child2 < 0) {
                perror("fork for child 1 failed");
                exit(1);
        } else if (child2 == 0) {
                printf("Child2 pid=%d\n", getpid());
        	exit(20);
	}
	
	wait(&status);
	printf("Parent: One child exited with status %d\n", WEXITSTATUS(status));

	waitpid(child2, &status, 0);
	printf("Parent: child  2 exited with status %d\n", WEXITSTATUS(status));

	return 0;

}
