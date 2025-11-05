#include<stdio.h>
int main()
{
	int n,i,j,k;
	scanf("%d",&n);
	int b=0;
	for(i=1;i<=n;i++)
	{
		if(i%2==1)
		{
			b+=1;
			for(j=b;j<b+n;j++)
			{
				printf("%d",j);
			}
			printf("\n");
		}
		else
		{
			b=b*2-i;
			for(k=b;k>b-n;k--)
			{
				printf("%d",k);
			}
			printf("\n");
		}
	}
}
