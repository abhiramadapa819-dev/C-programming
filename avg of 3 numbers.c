#include<stdio.h>
int main()
{
	int a,b,c,d;
	printf("enter a value::");
	scanf("%d",&a);
	printf("\n enter b value::");
	scanf("%d",&b);
	printf("\n enter c value::");
	scanf("%d",&c);
	c=(a+b+c)/3;
	printf("average of two numbers = %d",c);
	return 0;
}

