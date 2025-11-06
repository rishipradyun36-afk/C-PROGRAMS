#include<stdio.h>
int main()
{
	int i,j,k,rows;
	printf("enter no of rows");
	scanf("%d",&rows);
	for(i=1;i<=rows;i++)
	{
		k=1;
		for(j=1;j<=i;j++)
		{
		    printf("%d",k);
		    k=k+1;
	    }
	    printf("\n");
	}	
}

