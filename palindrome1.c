#include<stdio.h>
int main(){
	int a,r=0,b,c;
	scanf("%d",&a);
	c = a;
	while(a != 0){
		b = a % 10;
		r = r * 10 + b;
		a = a/10;
	}
	if(c == r){
		printf("Yes");
	}
	else{
		printf("No");
	}
}
