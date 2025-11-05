#include<stdio.h>
#include<math.h>
int main(){
	float a,b,c;
	printf("enter the first side a");
	scanf("%f",&a);
	printf("enter the second side b");
	scanf("%f",&b);
	printf("enter the third side c");
	scanf("%f",&c);
	float p=(a+b+c)/2.0;
	float area=sqrt(p*(p-a)*(p-b)*(p-c));
	printf("area is %f perimeter %f",area,p);
}
