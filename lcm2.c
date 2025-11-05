#include<stdio.h>
int main(){
	int a,b;
	scanf("%d %d",&a,&b);
	int r=2;
	int Lcm = 1;
	while(r<= a && r <= b){
		if(a%r == 0 && b%r ==0){
			a = a/r;
			b = b/r;
			Lcm= Lcm * r;
		}
		r++;		
	}
	Lcm= Lcm*a*b;
	printf("%d",Lcm);
}
