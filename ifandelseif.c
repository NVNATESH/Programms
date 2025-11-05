#include<stdio.h>
int main()
{
	int age;
	printf("enter the age");
	scanf("%d",&age);
	if(age<13){printf("you are child");}
	else if (age<18){printf("you are teeneger");
	}
	else if(age>18){printf("you are major");
	}
	else if(age>60){printf("you are old man or woman");
	}
}
