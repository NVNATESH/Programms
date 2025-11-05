#include<stdio.h>
int main(){
	int a,b,c=0;
	scanf("%d %d",&a,&b);
	for(a;a<=b;a++){
		c = c + a;
		if(a==b){
			printf("%d",a);
			break;
		}
		printf("%d+",a);
	}
	printf(" = %d",c);
}
