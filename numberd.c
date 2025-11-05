#include<stdio.h>
int main(){
	int a,b,c;
	scanf("%d",&a);
	b=c=a;
	for(; ; (b++,c--)){
		printf("\n%d\t%d",b,c);
		if(c==0){
			break;
		}
	}
}
