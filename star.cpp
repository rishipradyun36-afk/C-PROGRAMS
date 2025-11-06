/*write a  c program to print pascal triangle*/
#include <stdio.h>
int main()
{
	int i,j,rows,val;
	printf("enter no of rows ");
	scanf("%d",&rows);
	for(i=0;i<rows;i++)
	{
		for(j=0;j<rows-i;j++)
		    printf("  ");
		val=1;
		for(j=0;j<=i;j++)
		{
			printf("   *");
		}
		printf("\n");
	}
}
