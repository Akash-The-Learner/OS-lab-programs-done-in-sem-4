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
	
	printf("Number read from shared memory: %s\n",str);
	
	int num=0;
	for(int i=0;i<strlen(str);i++)
	{
		num=num*10+(str[i]-'0');
	}
	int n=num;
	int rev=0;
	while(n!=0)
	{
		rev=rev*10+(n%10);
		n=n/10;
	}
	printf("Reverse of the number is:%d\n",rev);
	if(num==rev)
	{
		printf("%d is a palindrome.\n",num);
	}
	else
	{
		printf("%d is not a palindrome.\n",num);
	}
	
	//detach from shared memory
	shmdt(str);
	
	//destroy the shared memory
	shmctl(shmid,IPC_RMID,NULL);
}
