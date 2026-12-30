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
	
	printf("String read from shared memory: %s\n",str);
	
	int vcount,scount,ncount=0;
	char vow[]="AEIOUaeiou";
	char num[]="0123456789";
	char sym[]="`~!@#$%^&*()-_=+[{]}\|;:'\",<.>/?";
	for(int i=0;i<strlen(str);i++)
	{
		int nf=0;
		int vf=0;
		int sf=0;
		for(int j=0;j<strlen(vow);j++)
		{
			if(str[i]==vow[j])
			{
				vf=1;
				break;
			}
		}
		if(vf==1)
		{
			vcount++;
			continue;
		}
		for(int j=0;j<strlen(num);j++)
		{
			if(str[i]==num[j])
			{
				nf=1;
				break;
			}
		}
		if(nf==1)
		{
			ncount++;
			continue;
		}
		for(int j=0;j<strlen(sym);j++)
		{
			if(str[i]==sym[j])
			{
				sf=1;
				break;
			}
		}
		if(sf==1)
		{
			scount++;
			continue;
		}
	}
	
	printf("Number of vowels in String:%d\n",vcount);
	printf("Number of numbers in String:%d\n",ncount);
	printf("Number of symbols in String:%d\n",scount);
	//detach from shared memory
	shmdt(str);
	
	//destroy the shared memory
	shmctl(shmid,IPC_RMID,NULL);
}
