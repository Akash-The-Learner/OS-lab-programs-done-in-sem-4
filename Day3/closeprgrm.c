#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<stdlib.h>
void main()
{
	int fd=open("Test.txt",O_RDONLY);
	if(fd<0)
	{
		printf("Error!\n");
		exit(1);
	}
	printf("Opened the file: %d\n",fd);
	if(close(fd)<0)
	{
		printf("Error in closing.\n");
		exit(1);
	}
	printf("FILE CLOSED\n");
}
