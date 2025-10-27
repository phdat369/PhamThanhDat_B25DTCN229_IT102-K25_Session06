#include <stdio.h>
#include <math.h>
int main(){
	int a,b;
	printf("Nhap 2 so nguyen bat ki : ");
	scanf("%d%d",&a,&b);
	if(a<=b){
		for(int n=a;n>=a;n++){
			if(n%a==0 && n%b==0){
				printf("Boi chung nho nhat la : %d ",n);
				break;
			}
		}
	}
	else{
		for(int m=b;m>=b;m++){
			if(m%a==0 && m%b==0){
				printf("Boi chung nho nhat la : %d ",m);
				break;
	}
}
}
}
