#include<stdio.h>
#include<math.h>
int main(){
	int num,original,a,sum = 0,digits=0;
	printf("Enter the Number:- ");
	scanf("%d",&num);
	original = num;
	while(num>0){
		digits++;
		num=num/10;
	}
	num = original;
	while(original>0){
		a = original%10;
		sum = sum + pow(a,digits);
		original = original/10;	
	}
	if(sum == num){
		printf("It is a Armstrong Number");
	}
	else{
		printf("It is not a Armstrong Number");
	}
}
