#include<stdio.h>
int main()
{
	int a[7]={1,2,2,1,3,2,2};
	int candidate =0;
	int count =0;
	int i,verify=0;
	for(i=0;i<7;i++)
	{
		if(count==0)
		{
			candidate=a[i];
		}

		if(a[i] == candidate)
			count++;
		else
			count--;
	}
	for(i=0;i<7;i++)
	{
		if(a[i] == candidate)
			verify++;
	}
	if(verify>7/2)
		printf("Majority element =%d",candidate);
	else
		printf("No majority element");
	return 0;
}
				

		




