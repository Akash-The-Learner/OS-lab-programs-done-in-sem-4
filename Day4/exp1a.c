#include<sys/ipc.h>
#include<sys/shm.h>
#include<stdio.h>
void main()
{
	//ftok to generate unique key
	key_t key=ftok("shmfile",65);
	
	//shmget returns an identifier in shmid
	int shmid=shmget(key,1024,0666|IPC_CREAT);
	
	//shmat to attach to shared memory
	char *str=(char *)shmat(shmid,(void *)0,0);
	
	printf("Enter value of n:");
	int n,r,i,diff;
	scanf("%d",&n);
	printf("Enter value of r:");
	scanf("%d",&r);
	int nfact=1;
	for(i=1;i<=n;i++)
	{
		nfact*=i;
	}
	int rfact=1;
	for(i=1;i<=r;i++)
	{
		rfact*=i;
	}
	diff=n-r;
	int dfact=1;
	for(i=1;i<=diff;i++)
	{
		dfact*=i;
	}
	sprintf(str,"%d %d %d ",nfact,rfact,dfact);
	printf("Data written in shared memory: %s\n",str);
	
	//detach from shared memory
	shmdt(str);
}
