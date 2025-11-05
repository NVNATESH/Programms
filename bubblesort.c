#include<stdio.h>
int main(){
	int a,i,j,temp;
	scanf("%d",&a);
	int A[a];
	for(i=0;i<a;i++){
		scanf("%d",&A[i]);
	}
	for(i=0;i<a;i++){
		for(j=0;j<a-1;j++){
			if(A[j]<A[j+1]){
				temp = A[j];
				A[j] = A[j+1];
				A[j+1] = temp;
			}
		}
	}
	for(i=0;i<a;i++){
		printf("%d",A[i]);
	}
}
