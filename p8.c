#include<stdio.h>
int main()
{
	int row;
	puts("Enter the row");
	scanf("%d",&row);

	int i,j,s;
	for(i=0;i<row;i++)
	{
		int num=1;
		for(s=0;s<row-i-1;s++)
		{
			printf("  ");
		}
		for(j=0;j<i*2+1;j++)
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
      1 2 3
    1 2 3 4 5
  1 2 3 4 5 6 7
1 2 3 4 5 6 7 8 9

