#include<stdio.h>
int main()
{
	int row;
	puts("Enter the integer");
	scanf("%d",&row);
	int i,j;
	for(i=0;i<row;i++)
	{
		int x=i+1;
		int y=4;
		for(j=0;j<i+1;j++)
		{
			printf("%d ",x);
			x=x+y;
			y--;
		}
		printf("\n");
	}
}
//output
//Enter the integer
5
1
2 6
3 7 10
4 8 11 13
5 9 12 14 15
