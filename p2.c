#include<stdio.h>
int main()
{
	int row;
	puts("Enter the row");
	scanf("%d",&row);
	int i,j;
	for(i=0;i<row;i++)
	{
		int num=1;
		for(j=0;j<i+1;j++)
		{
			printf("%d ",num);
			num++;
		}
		printf("\n");
	}
}
//output
//Enter the row
5
1 
1 2 
1 2 3 
1 2 3 4 
1 2 3 4 5 

