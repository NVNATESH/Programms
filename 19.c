#include<stdio.h>
int main(){
	int a,i,j,c=0;
	scanf("%d",&a);
	int b=1;
	for(i=1;i<=a;i++){
		if(i%2==1){
			for(j=b;j<(b+a);j++){
			printf("%d ",j);
			}
			b=j-1;
			printf("\n");
		}
		else{
			for(j=b+a;j>b;j--){
			printf("%d ",j);
			}
			printf("\n");
			b = b+a+1;
		}
	}
}
