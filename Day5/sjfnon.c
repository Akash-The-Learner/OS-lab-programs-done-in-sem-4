#include<stdio.h>
void main()
{
	printf("NOTE:the program only works if burst time is less than 1000000.\n");
	printf("Enter number of processes:");
	int n,i;
	scanf("%d",&n);
	int at[100],bt[100],ct[100],tt[100],wt[100],flag[100];
	printf("Enter the arrival times of the processes in the order of their arrival:\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&at[i]);
		flag[i]=0;
	}
	printf("Enter the burst times of the processes in the order corresponding to their arrival times:\n");
	for(int i=0;i<n;i++)
	{
		scanf("%d",&bt[i]);
	}
	int s=0;
	while(1)
	{
		int smallf=1,lowc,lowest=1000000;
		for(int i=0;i<n;i++)
		{
			if(flag[i]==0)
			{
				smallf=0;
			}
			if((lowest>bt[i])&&(flag[i]==0)&&(at[i]<=s))
			{
				lowest=bt[i];
				lowc=i;
			}
		}
		if(smallf==1)
		{
			break;
		}
		else if(lowest==1000000)
		{
			s++;
			continue;
		}
		printf("\n Process %d is being done now.",lowc+1);
		flag[lowc]=1;
		int temp=at[lowc];
		s+=bt[lowc]+(temp-at[lowc]);
		ct[lowc]=s;
		tt[lowc]=ct[lowc]-at[lowc];
		wt[lowc]=tt[lowc]-bt[lowc];
		
	}
	printf("\nThe result of using shortest job first:\n");
	printf("Process\tAT\tBT\tCT\tTAT\tWT\n");
	float sumtt=0,sumwt=0;
	for(int i=0;i<n;i++)
	{
		printf("%d\t%d\t%d\t%d\t%d\t%d\n",i+1,at[i],bt[i],ct[i],tt[i],wt[i]);
		sumtt+=tt[i];
		sumwt+=wt[i];
	}
	printf("Average TT:%f\n",sumtt/n);
	printf("Average WT:%f\n",sumwt/n);
	printf("\n");
}
	
	
