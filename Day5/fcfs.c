#include<stdio.h>
void main()
{
	printf("Enter number of processes:");
	int n,i;
	scanf("%d",&n);
	int at[100],bt[100],ct[100],tt[100],wt[100];
	printf("Enter the arrival times of the processes in the order of their arrival:\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&at[i]);
	}
	printf("Enter the burst times of the processes in the order corresponding to their arrival times:\n");
	for(int i=0;i<n;i++)
	{
		scanf("%d",&bt[i]);
	}
	int s=0;
	i=0;
	int temp=at[i];
	while(i<n)
	{	
		if(temp<=s)
		{
			printf("\nProcess %d is being done now.",i+1);
			s+=bt[i]+(temp-at[i]);
			ct[i]=s;
			tt[i]=ct[i]-at[i];
			wt[i]=tt[i]-bt[i];
			i++;
			temp=at[i];
		}
		else
			s++;
	}
	printf("\nThe result of using first come,first serve:\n");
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
