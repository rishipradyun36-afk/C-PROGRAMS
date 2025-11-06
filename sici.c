/*write a c program to find simple and compound interest s=(p*t*r)/100 c=*/
#include <stdio.h>
#include <math.h>
int main()
{
	float c,s,p,t,r;
	int n;
	printf("the principle amount is");
	scanf("%f",&p);
	printf("the time period in years is");
	scanf("%f",&t);
	printf("the rate of interest is");
	scanf("%f",&r);
	printf("number of times interest is compounded per year");
	scanf("%d",n);
	printf
	s=(p*t*r)/100.0;
	printf("the simple interest is %f\n",s);
	c=p*pow((1+r/n),nt);
	printf("the compound interest is %f",c);
	
}
