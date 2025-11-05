#include<stdio.h>
int main(){
	int i,j,k,l,m,n,a,b,c,d,e;
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		for(j=1;j<=i;j++){
			printf("* ");
		}
		for(k=1;k<n-i+1;k++){
			printf("  ");
		}
		for(l=1;l<n-i+1;l++){
			printf("  ");
		}
		for(m=1;m<=i;m++){
			printf("* ");
		}
		printf("\n");
}

for(i=2;i<=n;i++){
		for(j=n;j>=i;j--){
			printf("* ");
		}
		for(k=i-1;k>=1;k--){
			printf("  ");
		}
		for(l=i-1;l>=1;l--){
			printf("  ");
		}
		for(m=n;m>=i;m--){
			printf("* ");
		}
		printf("\n");
}
}
