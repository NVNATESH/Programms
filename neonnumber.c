#include<stdio.h>
int main(){
	int a,b=0,c,d;
	scanf("%d",&a);
	c = a*a;
	while(c != 0){
		d = c%10;
		b = b + d;
		c = c/10;
	}
	printf("%d",b);
	if ( a == b){
		printf("Neon Number");
	}
	else{
		printf("Not Nean Number");  
	}
}
