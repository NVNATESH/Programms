#include<stdio.h>
int main(){
	int year,backlogs,problemcount;
	printf("enter the year");
	scanf("%d",&year);
	printf("enter the backlogs");
	scanf("%d",&backlogs);
	printf("problemcount is");
	scanf("%d",&problemcount);
	if(year==4 && backlogs==0 && problemcount>=200)
	{printf("you are eligible");
	}
	else{printf("you are not eligible");
	}
}
