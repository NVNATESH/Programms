#include<stdio.h>
int main(){
	int i=0,j=0,k=0;
	int n=5;
	for(i=0;i<n;i++){
		for(j=0;j<=n-i-1;j++){
			printf("*");
		}
		printf("\n");
	}
}
