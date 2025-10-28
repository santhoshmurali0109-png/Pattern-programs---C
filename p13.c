#include<stdio.h>
int main()
{
	int n;
	puts("Enter the integer");
	scanf("%d",&n);
	int i,j,s,l;
//	int num=1;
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
		for(s=0;s<l;s++)
		{
			printf("  ");
		}
		for(j=0;j<((n-l)*2)+1;j++)
		{
			printf("%d ",j+1);
		//	num++;
		}
		printf("\n");
	}
}
//output
//Enter the integer
5
          1 
        1 2 3 
      1 2 3 4 5 
    1 2 3 4 5 6 7 
  1 2 3 4 5 6 7 8 9 
1 2 3 4 5 6 7 8 9 10 11 
  1 2 3 4 5 6 7 8 9 
    1 2 3 4 5 6 7 
      1 2 3 4 5 
        1 2 3 
          1 

