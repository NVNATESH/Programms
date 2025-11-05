#include<stdio.h>
int main(){
	int i=0,j=0,k=0;
	int n=5;
	for(i=0;i<n;i++){
		for(j=0;j<i;j++){
			printf(" ");
			for(k=1;k<i+1;k++)
			{
				printf("*");
			}
			printf("\n");
		}
		
	}
}
