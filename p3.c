#include<stdio.h>
int main()
{
	int row;
	puts("Enter the row value");
	scanf("%d",&row);
	int i,j,x;
	for(int i=0;i<row;i++)
	{
		if(i%2==0)
		{
			x=1;
		}
		else
		{
			x=2;
		}
		for(j=0;j<i+1;j++)
		{
			printf("%d ",x);
			x+=2;
		}
		printf("\n");
	}
}
//output
//Enter the row value
5
1
2 4
1 3 5
2 4 6 8
1 3 5 7 9

