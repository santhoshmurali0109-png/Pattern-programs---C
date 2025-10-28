#include<stdio.h>
int main()
{
	int row;
	puts("Enter the row value");
	scanf("%d",&row);
	int i,j;
	for( i=0;i<row;i++)
	{
		for(j=0;j<i+1;j++)
		{
			printf("* ",j);
		}
		printf("\n");
	}
}
//Enter the row value
5
* 
* * 
* * * 
* * * * 
* * * * * 
