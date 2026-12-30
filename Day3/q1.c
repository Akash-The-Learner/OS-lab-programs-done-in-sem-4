#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>
void main()
{
	int a=fork();
	if(a==0)
		printf("PID of child=%d\n",getpid());
	else
	{	
		wait(NULL);
		printf("PID of parent:%d\n",getpid());
	}
}
