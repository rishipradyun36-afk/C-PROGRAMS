/*write c program to perform all arthematic operators using if*/
#include <stdio.h>
int main()
{
	int n1,n2;
	float result;
	char ao;
	printf("enter an arthematic operator ");
	scanf("%c",&ao);
	printf("enter any two integers");
	scanf("%d%d",&n1,&n2);
	if (ao == '+')
	{
		result = n1+n2;
		printf("result of %d%c%d is %.2f",n1,ao,n2,result);
	}
	    else if (ao == '-')
	    {
	    	result = n1-n2;
		    printf("result of %d%c%d is %.2f",n1,ao,n2,result);
	    }
		    else if (ao == '*')
	        {
	         	result = n1*n2;
		        printf("result of %d%c%d is %.2f",n1,ao,n2,result);
	        }
	            else if (ao == '/')
	            {
	             	result = n1/n2;
		            printf("result of %d%c%d is %.2f",n1,ao,n2,result);
	            }
	                else if (ao == '%')
	                {
	                 	result = n1%n2;
		                printf("result of %d%c%d is %.2f",n1,ao,n2,result);
	                }
	                    else
	                        printf("the given operator is not arthematic operator");
}

