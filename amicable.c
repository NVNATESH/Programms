#include<stdio.h>
int main(){
	int a,c=1,d=0,e,f=0,g=1;
	scanf("%d %d",&a,&e);
	while(c<=a/2){
		if(a%c==0){
			d = d + c;
		}
		c++;
	}
		while(g<=e/2){
		if(e%g==0){
			f = f + g;
		}
		g++;
	}
	if(a==f && e ==d){
		printf("Amicable");
	}
	else{
		printf("Not Amicable");
	}
}
