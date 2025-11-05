#include<stdio.h>
int main(){
	int a,b=0,c=0;
	scanf("%d",&a);
	while(a>0){
		c = a%10;
		if(c>b){
			b=c;
		}
		a =a/10;
	}
	printf("%d",b);
}
