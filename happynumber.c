#include<stdio.h>
#include<math.h>
int main(){
	int a,b,c=0,d,e,f;
	scanf("%d",&a);
	d = a;
	while(a>9){
		c = a%10;
		e = pow(c,2);
		f = f + e;
		a = a/10;
		if(a==0){
			a = f;
			f = 0;
		}
	}
	if(a==1 || a==7){
		printf("Happy Number");
	}
	else{
		printf("Not Happy Number");
	}
	return 0;
}
