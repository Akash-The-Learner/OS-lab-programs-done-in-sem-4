#include<stdio.h>
#include<sys/types.h>
#include<unistd.h>
void main()
{
	printf("before exec\n");
	execl("//bin/date","date",NULL);
	printf("after exec\n");
	//execl("//bin/date","Is",NULL)
}
