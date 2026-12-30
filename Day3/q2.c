#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
void main()
{
	printf("Enter number of forks:");
	int n,x;
	int cpro=0;
	int pro=0;
	scanf("%d",&n);
	for(int i=0;i<n;i++)
	{
		pro++;
		x=fork();
		if(x==0)
			cpro++;
		else
		{
			wait(NULL);
			pro++;
			
		}
	}
	if(x!=0)
		printf("processes:%d\n",pro);
		printf("child process:%d\n",cpro);
}
