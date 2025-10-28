#include<stdio.h>
int main()
{
	int n;
	puts("Enter the number");
	scanf("%d",&n);
	int i,j;
	char ch;
	for(i=0;i<=n;i++)
	{
	        ch='A';
		for(j=-n;j<=n;j++)
		{
	
			if((j>-i)&&(j<i))
			{
				printf("  ");
			}
			else if(j>0)
			{
				printf("%c ",ch--);
			}
			else if(j<0)
			{
				printf("%c ",ch++);
			}
			else if(j==0)
			{
				ch=ch;
				printf("%c ",ch++);
				--ch;
			}
		}
		printf("\n");
	}
}

