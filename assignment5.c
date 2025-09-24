//Write a program that creates a child process but does not use wait() in the parent.
//Use the  htop, top  or ps commands to observe the child process becoming a zombie.
//Modify the program to use wait() in the parent to prevent the child from becoming a zombie.
//Explain how wait() and waitpid() prevent zombie processes.
//


#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <sys/wait.h>


int main()
{
	//without wait()
	/*
	pid_t pid = fork();

	if(pid < 0){
		perror("fork");
		exit(1);
	}

	if (pid == 0) {
		printf("Child running now pid= %d\n", getpid());
		exit(0);
	}

	printf("Parent: child pid = %d. ", pid);
	sleep(20);

	printf("Parent is done");

	return 0;

	*/

	// using wait
	int status;
	pid_t pid = fork();

        if(pid < 0){
                perror("fork");
                exit(1);
        }

        if (pid == 0) {
                printf("Child running now pid= %d\n", getpid());
                exit(0);
        }

	if(wait(&status) == -1) {
		perror("wait");
		exit(1);
	}
	if (WIFEXITED(status)) {
		 printf("Parent: child pid = %d exited with status %d\n ", pid, WEXITSTATUS(status));
	} else if(WIFSIGNALED(status)) {
		 printf("Parent: child pid = %d killed by signa; %d\n ", pid, WTERMSIG(status));
	}
      
        return 0;
}

//wait() and waitpid() prevent zombie processes by allowing the parent tp 
//collect the childs exit status, which tells the kernel it can safely 
//remov the childs entry from the process table.






