#include<stdio.h>
int main(){
	int a,i,b,c=0,d=0,e;
	scanf("%d",&a);
	for(i=1;i<=a;i++){
		b = i*i;
		c = c+b;
		d = d+i;
	}
	e= d*d;
	printf("%d %d\n",c,e);
	if(c>e){
		printf("%d",c-e);
	}
	else{
		printf("%d",e-c);
	}
}
