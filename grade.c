#include<stdio.h>
int main(){
	int marks;
	scanf("%d",&marks);
	if(marks>=90 && marks<=100){printf("A+ grade");
	}
	else if(marks>=80 && marks<=89){printf("A grade");
	}
	else if(marks>=60 && marks<=79){printf("B grade");
	}
	else if(marks>40 && marks<=59){printf("C grade");
	}
	else{printf("fail");
	}
}
