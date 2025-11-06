/* write a c program to caliculate area of a circle*/
#include <stdio.h>
int main()
{
	float r,area;
	const float pi=3.14;
	printf("enter radius of the circle");
	scanf("%f",&r);
	area=pi*r*r;
	printf("area of the circle is %.2f",area);
}
