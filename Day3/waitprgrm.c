#include<stdio.h>
#include<sys/types.h>
#include<unistd.h>
void main()
{
	fork();
	printf("PID=%d\n",getpid());
	wait(NULL);
	printf("PROCESS COMPLETED\n");
	printf("PID=%d\n",getpid());
}
