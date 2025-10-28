#include<stdio.h>
int main()
{
	int row;
	puts("Enter the integer");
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
	for(i=0;i<row;i++)
	{
		for(s=0;s<row*i;s++);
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

