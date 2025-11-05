#include<stdio.h>
int main(){
	int r=1,s=1,k=0;
	int n=5;
	for(r=1;r<=n;r++){
		for(s=1;s<n-r+1;s++){
			printf("  ");
		}
		for(k=1;k<=r;k++){
			printf("* ");
		}
		printf("\n");
	}
	return 0;
}
