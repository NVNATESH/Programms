#include"stdio.h"
int main(){
	int i=1;
	int cnt=0;
	for(;i<=100;){
		if(i%2 != 0 && i%3 !=0 && i%5 !=0){
			cnt++;
			printf("%d ",i);
		}
		i++;
	}
	printf("%d ",cnt);
	return 0;0
}
