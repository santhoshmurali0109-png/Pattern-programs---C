#include<stdio.h>
int main()
{
	int n;
	puts("Enter the integer");
	scanf("%d",&n);

	int i,j,l;
	for(i=-n;i<=n;i++)
	{
		if(i<0)
		{
			l=-i;
		}
		else
		{
			l=i;
		}
		for(j=0;j<(i*2)+1;j++)
		{
			printf("* ");
		}
		printf("\n");
	}
}

