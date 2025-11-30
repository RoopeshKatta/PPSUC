#include<stdio.h>
int main()
{
	int a;
	float b;
	char ch;
	char str[5];
	printf("enter a number:");
	scanf("%d",&a);
	printf("enter a floating value:");
	scanf("%f",&b);
	printf("enter a character:");
	scanf("%c",&ch);
	printf("enter a sting:");
	scanf("%s",str);
	printf("%d\n%f\n%c\n%s,a,b,ch,str");
	return 0;
}
