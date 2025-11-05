#include<stdio.h>
int main(){
	int num1,num2;
	num1=25;
	num2=50;
	int r=2;
	int LCM = 1;
	while(r<=num1 && r<=num2){
		if(num1%r == 0 && num2 % r == 0){
			num1=num1/r;
			num2=num2/r;
			LCM=LCM * r;
		}
		r++;
	}
	LCM=LCM*num1*num2;
	printf("%d",LCM);
}
