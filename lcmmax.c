#include<stdio.h>
int main(){
	int a,b;
	scanf("%d %d",&a ,&b);
	int max = (a > b) ? a : b;
//	while( max%a !=0 || max%b != 0){
//		max++;
//	}
	printf("%d",max);
}
