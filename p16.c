#include<stdio.h>
int main()
{
	int n;
	puts("Enter the integer");
	scanf("%d",&n);

	int i,j,s;
	for(i=0;i<n;i++)
	{
		/*for(s=0;s<n;s++)
		{
			if((s>0)&&(s<n-1))
			{
				printf(" ");
			}
		}*/
		for(j=0;j<n;j++)
		{
			if((i>0)&&(i<n-1)&&(j>0)&&(j<n-1))
			{
				printf("  ");
			}
			else
			{
				printf("* ");
			}
		}
		printf("\n");
	}
}
