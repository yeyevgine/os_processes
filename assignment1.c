//Write a program that creates a child process using fork().
//The child process should print its PID and exit.
//The parent process should print its own PID without waiting for the child to complete.
//Use getpid() to print the PIDs of both the parent and child processes.


#include <stdio.h>
#include <unistd.h>  // for fork(), getpid()
#include <stdlib.h> //for exit()
int main()
{
	pid_t pid = fork();



	if (pid < 0) {
		perror("fork failed");
		exit(1);
	} else if (pid == 0) {
		//child
		printf("Child process: pid = %d\n", getpid());
		exit(0);
	} else {
		//parent
		printf("Parent process: pid = %d\n", getpid());
	}

	return 0;

}
