#include<stdio.h>
int main(){
	int a,b=4,c;
	scanf("%d",&a);
	c= a/b;
	if(a%b == 0){
		printf("%d",c);
	}
	else if (a%b != 0){
		printf("%d",c+1);
	}
}
