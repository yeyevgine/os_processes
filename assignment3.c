//1.Write a program that registers two functions using atexit().
//2.The functions should print messages when the program terminates.
//3.Test the program by calling exit() in different locations and observing the order of function calls.
//4.Explain how atexit() can be useful in real-world applications.


#include <stdio.h>
#include <stdlib.h>

void cleanup1() {
	printf("Cleanup function 1 called\n");
}

void cleanup2() {
        printf("Cleanup function 2 called\n");
}

int main() 
{
	atexit(cleanup1);
	//exit(0);
	atexit(cleanup2);
	//exit(0);

	printf("Main program is running\n");
	//exit(0);
	
	return 0;
}
