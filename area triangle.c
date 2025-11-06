/*write a c program to caliculate area of triangle*/
#include <stdio.h>
int main()
{
	float h,b,area;
	printf("base of the triangle is");
	scanf("%f",&b);
	printf("height of the triangle is");
	scanf("%f",&h);
	area=(b*h)/2;
	printf("area of the triangle is %.2f",area);
}
