#include<stdio.h>
int main(){
	int i=1;
	int cnt =0;
	for(i=1; i<=100; i+=9){
		printf("%d ",i);
		cnt++;
	}
	printf("\n%d",cnt);
}
