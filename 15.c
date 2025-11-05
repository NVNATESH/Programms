#include<stdio.h>
int main(){
	int a,i,j;
	scanf("%d",&a);
	for(i=1;i<=a;i++){
		for(j=a-i+1;j<=a;j++){
			printf("%d",j);
		}
		printf("\n");
	}
	return 0;
}

