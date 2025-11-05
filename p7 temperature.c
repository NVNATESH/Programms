#include<stdio.h>
main()
{
	float fahrenheit, celsius;
	printf("enter value of fahrenheit");
	scanf("%f",&fahrenheit);
	celsius=(fahrenheit-32)*5/9;
	printf("celcius %f",celsius);
}
