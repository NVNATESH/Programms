#include<stdio.h>
int main(){
	char a;
	scanf("%c",&a);
	if(a<97){
		printf("%d",a-64);
	}
	else{
		printf("%d",a-96);
	}
}
