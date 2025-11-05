#include<stdio.h>
int main(){
	int a,i,j;
	scanf("%d",&a);
	for(i=1;i<=a;i++){
		if(i%2==1){
		for(j=1;j<=a;j++){
			printf("%d",j);
		}}
		else{
			for(j=a;j>0;j--){
				printf("%d",j);
			}
		}
		printf("\n");
	}
}
