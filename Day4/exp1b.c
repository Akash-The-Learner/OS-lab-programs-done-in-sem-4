#include<sys/ipc.h>
#include<sys/shm.h>
#include<stdio.h>
#include<string.h>
void main()
{
	//ftok to generate unique key
	key_t key=ftok("shmfile",65);
	
	//shmget returns an identifier in shmid
	int shmid=shmget(key,1024,0666);
	
	//shmat to attach to shared memory
	char *str=(char *)shmat(shmid,(void *)0,0);
	
	printf("Data read from shared memory: %s\n",str);
	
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
	printf("%d %d %d\n",x[0],x[1],x[2]);
	int result=x[0]/(x[1]*x[2]);
	printf("The result is:%d\n",result);

	//detach from shared memory
	shmdt(str);
	
	//destroy the shared memory
	shmctl(shmid,IPC_RMID,NULL);
}
