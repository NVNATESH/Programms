#include<stdio.h>
int main(){
	int a,i,j;
	scanf("%d",&a);
	char ch;
	ch = 'A'+a;
	for(i=1;i<=a;i++){
		for(j=0;j<i;j++){
			printf("%c",ch-i);
		}
		printf("\n");
	}
	return 0;
}
