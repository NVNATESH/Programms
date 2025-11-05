#include<stdio.h>
int main(){
	int a,b,c,e=0;
	scanf("%d",&a);
	while(a>0){
		b = a%10;
		c = b;
		a = a/10;
		if(c==4 || c==7){
		}
		else{
			e++;
		}
		}
		if(e==0){
			printf("YES");
		}
		else{
			printf("NO");
		}
	return 0;
	}
