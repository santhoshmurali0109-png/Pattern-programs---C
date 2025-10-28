#include<stdio.h>
int main()
{
	int row;
	puts("Enter the row");
	scanf("%d",&row);
	int i,j,s;
	for(i=0;i<row;i++)
	{
		for(s=0;s<i*1;s++)
		{
			printf(" ");
		}
		for(j=0;j<row-i;j++)
		{
			printf("* ");
		}
		printf("\n");
	}
}
//output
//Enter the row
5
* * * * *
 * * * *
  * * *
   * *
    *

