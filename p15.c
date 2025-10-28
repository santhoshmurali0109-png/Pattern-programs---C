#include<stdio.h>
int main()
{
	int n;
	puts("Enter the number");
	scanf("%d",&n);
	int i,j,s,l;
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
		for(j=0;j<l+1;j++)
		{
			printf("*");
		}
		printf("\n");

	}
}
