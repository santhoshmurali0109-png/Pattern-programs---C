#include<stdio.h>
int main()
{
	int n;
	puts("Enter the integer");
	scanf("%d",&n);
	int i,j,s,l;
	for(i=-n;i<=n;i++)
	{
		if(i<0)
		{
			l=-i;
		}
		else
		{
			l=i;
		}
		for(s=0;s<n-l;s++)
		{
			printf(" ");
		}
		for(j=0;j<l+1;j++)
		{
			printf("* ");
		}
		printf("\n");
	}
}
//output
//Enter the integer
5
* * * * * *
 * * * * *
  * * * *
   * * *
    * *
     *
    * *
   * * *
  * * * *
 * * * * *
* * * * * *

