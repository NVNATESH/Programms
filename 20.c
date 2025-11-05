#include<stdio.h>
int main(){
	int N,square;
	scanf("%d",&N);
	int arr[N];
	int i;
	for(i=0;i<N;i++){
		scanf("%d",&arr[i]);
	}
	for(i=0;i<N;i++){
		square= square + arr[i]*arr[i];
		printf("%d",square);
	}
}
