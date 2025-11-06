/*write a c program to caliculate square root of a number*/
#include <stdio.h>
#include <math.h>
int main()
{
	int a;
	float sr;
    printf("enter a number");
	scanf("%d",&a);
	sr=sqrt(a);
	printf("the square root of %d is %f",a,sr);

}
