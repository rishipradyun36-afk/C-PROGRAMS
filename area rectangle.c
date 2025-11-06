/*write a c program to caliculate area of rectangle*/
#include <stdio.h>
int main()
{
	float l,b,area;
	printf("length of the rectangle is");
	scanf("%f",&l);
	printf("breadth of the rectangle is");
	scanf("%f",&b);
	area=l*b;
	printf("area of the rectangle is %.2f",area);

}
