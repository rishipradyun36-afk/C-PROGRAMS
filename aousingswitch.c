/*write c program to perform all arthematic operators using switch*/
#include <stdio.h>
int main()
{
	int n1,n2;
	float result;
	char ao;
	printf("enter an arthematic operator");
	scanf("%c",&ao);
	printf("enter any two integers");
	scanf("%d%d",&n1,&n2);
	switch (ao)
	{
		case '+' :  result = n1+n2;
		            printf("result of %d%c%d is %.2f/n",n1,ao,n2,result);
		            break;
		case '-' :  result = n1-n2;
		            printf("result of %d%c%d is %.2f/n",n1,ao,n2,result);
		            break;
		case '*' :  result = n1*n2;
		            printf("result of %d%c%d is %.2f/n",n1,ao,n2,result);
		            break;
		case '/' :  result = n1/n2;
		            printf("result of %d%c%d is %.2f/n",n1,ao,n2,result);
		            break;
		case '%' :  result = n1%n2;
		            printf("result of %d%c%d is %.2f/n",n1,ao,n2,result);
		            break;
	    default  :  printf("the given operator is not arthematic operator");
	}
}

