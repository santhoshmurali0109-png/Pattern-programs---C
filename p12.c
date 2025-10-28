#include<stdio.h>
int main()
{
	int n;
	puts("Enter the integer");
	scanf("%d",&n);
	int i,j,s,l;
	char ch='A';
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
		for(s=0;s<n-l;s++)
		{
			printf(" ");
		}
		for(j=0;j<l+1;j++)
		{
			printf("%c ",ch+j);
		}
		printf("\n");
	}
}
//output
//Enter the integer
5
A B C D E F
 A B C D E
  A B C D
   A B C
    A B
     A
    A B
   A B C
  A B C D
 A B C D E
A B C D E F`
