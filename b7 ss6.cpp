#include <stdio.h>
#include <math.h>
int main(){
	int a,b;
	printf("Nhap 2 so nguyen bat ki : ");
	scanf("%d%d",&a,&b);
	if(a>=b){
		for(int n=a;n<=a;n--){
			if(a%n==0 && b%n==0){
				printf("Uoc chung lon nhat la : %d ",n);
				break;
			}
		}
	}
	else{
		for(int m=b;m<=b;m--){
			if(a%m==0 && b%m==0){
				printf("Uoc chung lon nhat la : %d ",m);
				break;
	}
}
}
}
