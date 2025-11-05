#include<stdio.h>
int main(){
    int a,i,k,c,d,e;
	scanf("%d",&a);
	int b[a];
	for(i=1;i<=a;i++){
		scanf("%d",&b[i]);
	}
	scanf("%d",&k);
	c = k%a;
	for(d=(a-c+1);d<=a;d++){
		printf("%d",b[d]);
}
	for(e=1;e<=c;e++){
		printf("%d",b[e]);
	}
}
