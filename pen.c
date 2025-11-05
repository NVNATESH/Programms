#include<stdio.h>
int main(){
	int pen,balance,rec,cost;
	scanf("%d %d %d %d",&pen,&balance,&rec,&cost);
	int i,a=0,b = 1,c,d;
	for(i=pen;i>0;i--){
		if(i<a){
			break;
		}
		a = balance/cost;
		balance = balance+b*rec;
		b++;
	}
		printf("%d",i);
		printf("%d",a);
	
}
int main(){
	while(low <= high){
		int mid = (low + high) >> 1;
		int remain_pen = number_pens - mid;
		int gain = remain_pen * recycle_cost;
		int total = gain + amount;
		if(mid*cost_refills <= total){
			ans = (mid > ans) ? mid : ans;
			low = mid + 1;
		}
		else{
			high = mid - 1;
		}
	}
}
