#include<stdio.h>
int main(){
	int num1=18;
	int num2=36;
	int r=2;
	int GCF=1;
	while (r<=num1 && r<=num2){
		if(num1%r == 0 && num2%r == 0){
			num1=num1/r;
			num2=num2/r;
			GCF=GCF*r;
		}
		r++;
	}
	printf("%d",GCF);
}
