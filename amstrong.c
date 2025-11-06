/*write a c program to check weather the given number is amstrong or not */
#include <stdio.h>
#include <math.h>
int main()
{
	int num,rem,arm=0,count=0,temp,org;
	printf("enter a number");
	scanf("%d",&num);
	temp=num;
	org=num;
	while(temp != 0)
	{
		count++;
		temp=temp/10;
	}
	while (num != 0)
	{
		rem=num%10;
		arm=arm+pow(rem,count);
		num=(num-rem)/10;	
	}
	if (org == arm)
	    printf("the given number %d is amstrong number",arm);
	else
	    printf("the given number %d is not amstrong number",org);	          
}

