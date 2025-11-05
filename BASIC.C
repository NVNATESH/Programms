#include<stdio.h>
int main(){
	char ch='A';
	scanf("%c",ch);
	if(ch>='A' && ch<='Z'){
		printf("uppercase Alphabet");
	}
	else if(ch>='a' && ch<='z'){
		printf("lowercase Alphabet");
	}
	else{
		printf("not an alphabet");
	}
	return 0;
}
