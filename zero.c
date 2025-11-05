#include<stdio.h>
int main(){
	int a,i,c=0,d;
	scanf("%d",&a);
	int b[a];
	for(i=1;i<=a;i++){
		scanf("%d",&b[i]);
	}
	for(i=1;i<=a;i++){
		if(b[i]>0){
			printf("%d ",b[i]);
			c++;			
		}
	}
	for(i=c;i<a;i++){
		printf("0 ");
	}
}
