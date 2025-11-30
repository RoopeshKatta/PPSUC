#include<stdio.h>
#include<math.h>
int main()
{
	int n,sum=0,rem,temp,digits=0;
	printf("enter n value");
	scanf("%d",&n);
	temp=n;
	while(temp!=0)
	{
		digits++;
		temp=temp/10;
	}
	temp=n;
	while(temp!=0)
	{
		rem=n%10;
		sum=sum+pow(rem,digits);
		temp=temp/10;
	}
	if(sum==n)
	printf("amstrong number");
	else
	printf("not amstrong number");
	return 0;
}
