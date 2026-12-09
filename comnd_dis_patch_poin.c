#include<stdio.h>
typedef void (*commandhander)(void);
void ledon(void)
{
	printf("LED ON\n");
}
void ledoff(void)
{
	printf("LED OFF\n");
}
void reset(void)
{
	printf("RESET\n");
}
void status(void)
{
	printf("STATUS\n");
	
}
void dispatch(commandhandler table[],int tablesize,int cmId)
{
if(cmdid>=0 && cmdid<tabale size)
{
	table[cmdId]();

}
else
{
	printf("Ivalid choice");
}
}
int main(void)
{
	int n;
	commandhandler table[] = {LEDON,LEDOFF,RESET,STATUS};
	printf("0.LED ON\n");
	printf("1.LED OFF\n");
	printf("2.RESET\n");
	printf("3.STATUS\n");
	printf("Enter a choice:");

	scanf("%d",&n);
	
	dispatch (table,4,n);
	return 0;
}

	




