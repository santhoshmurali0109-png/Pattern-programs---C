#include<stdio.h>
int main()
{
	int row;
	puts("Enter the row");
	scanf("%d",&row);
	int i,j,s;
	for(i=0;i<row;i++)
	{
		for(s=0;s<row-i-1;s++)
		{
			printf(" ");
		}
		for(j=0;j<i+1;j++)
		{
			printf("* ");
		}
		printf("\n");

	}
}
//output
//Enter the row
5
    *
   * *
  * * *
 * * * *
* * * * *

