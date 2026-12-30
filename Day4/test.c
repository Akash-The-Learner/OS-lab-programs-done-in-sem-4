#include<stdio.h>
#include<string.h>
void main()
{
	char str[9]="120 24 1 ";
	int i;
	int x[3];
	int f=0;
	int cx=0;
	int sum=0;
	for(i=0;i<strlen(str);i++)
	{
		if(str[i]==' ')
		{
			for(int j=f;j<i;j++)
			{
				sum=sum*10+(str[j]-'0');
			}
			f=i+1;
			x[cx]=sum;
			cx++;
			sum=0;		
		}
	}
	printf("%d %d %d",x[0],x[1],x[2]);
	printf("\"");
}
