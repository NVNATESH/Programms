#include<stdio.h>
int main(){
	int n,i,j,b=0,a;
	scanf("%d",&n);
	for(i=1;i<n;i++){
		for(j=1;j<n;j++){
			if(i+j==n){
				b++;
			}
		}
	}
	printf("%d",b);
}
