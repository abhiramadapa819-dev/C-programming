#include<stdio.h>
#include<stdio.h>
int main ()
{
    float  p,t,r,ci;
	printf("enter p&t&r values");
	scanf("%f%f%f",&p,&t,&r);
	ci=p*(pow(1+r/100,t)-1);
	printf("compound intrest=%f",ci);
	return 0;
}
