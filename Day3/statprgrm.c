#include<stdio.h>
#include<unistd.h>
#include<sys/stat.h>
void main()
{
	struct stat sfile;
	stat("waitprgrm.c",&sfile);
	printf("Size=%ld\n",sfile.st_size);
}
