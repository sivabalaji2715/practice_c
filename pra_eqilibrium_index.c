#include<stdio.h>
int main()
{
	int a[5]={1,3,5,2,2};
	int total=0;
	int leftsum =0;
	int i;
	for(i=0;i<5;i++)
	{
		total=total+a[i];
	}
	for(i=0;i<5;i++)
	{
		total=total-a[i];
		if(leftsum==total)
		{
			printf("Eqilibrium index=%d",i);
			return 0;
		}
	
	
	
		leftsum=leftsum+a[i];
	}
	
	printf("No eqilibrium index");
	return 0;
}
	
	

