/* write a c program to print ihe sum of the digits of the given number*/
#include <stdio.h>
int main()
{
	int num,rem,sum=0;
	printf("enter a number");
	scanf("%d",&num);
	while (num != 0)
	{
		rem=num%10;
		sum=sum+rem;
		num=(num-rem)/10;	
	}
	printf("the sum of digits of the given nuber is %d",sum);
}
