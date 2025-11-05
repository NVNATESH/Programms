#include<stdio.h>
int main()
{
	int seconds;
	scanf("%d",&seconds);
	int H=seconds/3600;
	int remain=seconds-H*3600;
	int M=remain/60;
	int R=remain-M*60;
	int S=R;
	printf("H:M:S-%d:%d:%d",H,M,S);
}
