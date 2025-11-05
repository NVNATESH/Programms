#include<stdio.h>
int main(){
	int i=0,j=0,k=0;
	int n=10;
	for(i=0;i<n;i++){
		for(j=0;j<n-i;j++){
			printf("*");
		}
		printf("\n");
		for(k=0;k<i+1;k++){
			printf("*");
		}
		printf("\n");
	}
}
