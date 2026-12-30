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
	
	printf("Enter number:");
	gets(str);
	printf("Number written in shared memory: %s\n",str);
	
	//detach from shared memory
	shmdt(str);
}
