/*write a c prgram to read and display to perform addition of two integer numbers and real numbers*/
#include <stdio.h>
int main()
{
	int a,b,sum,sub;
	float c,d,add,diff;
	printf("enter any two integers");
	scanf("%d%d",&a,&b);
	
	sum=a+b;
	sub=a-b;
	
	printf("the sum of the two integers is %d\n",sum);
	printf("the difference of the two integers is %d\n",sub);
	
	printf("the real numbers are");
	scanf("%f%f",&c,&d);
	
	add=c+d;
	diff=c-d;
	
	printf("the sum of the two real numbers is %f\n",add);
	printf("the difference of the two real numbers is %f",diff);
	
	
}
