#include<stdio.h>
int main(){
	int i,j,k,l,m,n,a,b,c,d,e;
	scanf("%d",&n);
	for(i=1;i<n;i++){
		for(j=0;j<=i;j++){
			printf("* ");
		}
		for(k=1;k<n-i;k++){
			printf("  ");
		}
		for(l=1;l<n-i;l++){
			printf("  ");
		}
		for(m=0;m<=i;m++){
			printf("* ");
		}
		printf("\n");
}
for(a=1;a<n;a++){
		for(c=0;c<n-a-1;c++){
			printf("* ");
		}
				for(b=0;b<=a;b++){
			printf("  ");
		}
		for(d=0;d<=a;d++){
			printf("  ");
		}
		for(e=0;e<n-a-1;e++){
			printf("* ");
		}
		
		printf("\n");
}
return 0;
}
