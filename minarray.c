#include<stdio.h>
int main(){
	int a,i,mini;
	scanf("%d",&a);
	int b[a];
	for(i=0;i<a;i++){
		scanf("%d",b[i]);
		if(mini>b[i]){
			mini = b[i];
		}
	}
	printf("%d",mini);
	return 0;
}
