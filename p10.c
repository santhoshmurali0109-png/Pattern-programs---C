#include<stdio.h>
int main()
{
	int n;
	puts("Enter the integer");
	scanf("%d",&n);
	int i,s,j,l;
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
		for(s=0;s<l;s++)
		{
			printf(" ");
		}
		for(j=0;j<n-l+1;j++)
		{
			printf("* ");
		}
		printf("\n");
	}
}
//output
//Enter the integer
5
     *
    * *
   * * *
  * * * *
 * * * * *
* * * * * *
 * * * * *
  * * * *
   * * *
    * *
     *

