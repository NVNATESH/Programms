#include<stdio.h>
int main(){
	int r=1,s=1,k=0,i=1,j=1;
	int n=5;
	for(r=1;r<=n;r++){
		for(s=1;s<n-r+1;s++){
			printf("  ");
		}
		for(k=1;k<=r;k++){
			printf("* ");
		}
		for(j=1;j<=r;j++){
			printf("* ");
		}
				for(i=1;i<n-r+1;i++){
			printf("  ");
		}
		printf("\n");
}
	return 0;
}
