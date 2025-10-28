#include<stdio.h>
int main()
{
	int row;
	puts("Enter the integer");
	scanf("%d",&row);
	int i,j;
	for(i=0;i<row;i++)
	{
		for(j=0;j<i+1;j++)
		{
			if(j%2==0)
			{
				printf("1 ");
			}
			else
			{
				printf("0 ");
			}
		}
		printf("\n");
	}
}
//output
//Enter the integer
5
1
1 0
1 0 1
1 0 1 0
1 0 1 0 1

