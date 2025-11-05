#include<stdio.h>
int main(){
	int a,i,j;
	scanf("%d",&a);
	for(i=1;i<=a;i++){
		if (i%2!=0)
		{
			for (j=1; j<=a; j++)
			{
				printf("%d ",j);
			}
			printf("\n");
		}
		else
		{
			for (j=a; j>=1; j--)
			{
				printf("%d ",j);
			}
			printf("\n");
		}
	}
}
