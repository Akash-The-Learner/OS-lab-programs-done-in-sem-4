// NOTE: this is not the completed version
#include<stdio.h>
void main()
{
	printf("Enter number of processes:");
	int n,i;
	scanf("%d",&n);
	int at[100],bt[100],ct[100],tt[100],wt[100],prio[100],flag[100];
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
	printf("Enter the priority of the processes in the order corresponding to their arrival times(1-largest priority,5-smallest):\n");
	i=0;
	while(i<n)
	{
		scanf("%d",&prio[i]);
		if(prio[i]>5||prio[i]<1)
		{
			printf("Enter valid priority.\n");
			continue;
		}
		i++;
	}
	int s=0;
	while(1)
	{
		int smallf=1,lindex,large=6;
		for(int i=0;i<n;i++)
		{
			if(flag[i]==0)
			{
				smallf=0;
			}
			if((large>prio[i])&&(flag[i]==0)&&(at[i]<=s))
			{
				large=prio[i];
				lindex=i;
			}
		}
		if(smallf==1)
		{
			break;
		}
		else if(large==6)
		{
			s++;
			continue;
		}
		printf("\n Process %d is being done now.",lindex+1);
		flag[lindex]=1;
		int temp=at[lindex];
		s+=bt[lindex]+(temp-at[lindex]);
		ct[lindex]=s;
		tt[lindex]=ct[lindex]-at[lindex];
		wt[lindex]=tt[lindex]-bt[lindex];
		
	}
	printf("\nThe result of using priority:\n");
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
