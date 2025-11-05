#include<stdio.h>
main()
{
	float P,T,R,interest;
	printf("enter P,T,R values");
	scanf("%f %f %f",&P,&T,&R);
	interest=(P*T*R)/100;
	printf("formula is %f",interest);	
}
