/*write a c program to print sum of n natural number*/
#include<stdio.h>
int main()
{
	int i,num,val;
	printf("enter a number");
	scanf("%d",&num);
	val=0;
	for(i=1;i<=num;i++)
	{
		val=val+i;
	}
	printf("the sum of %d natural numbers is %d",num,val);
}

