#include <stdio.h>
#include <math.h>
int main(){
	int N;
	int tong=0;
	printf("Nhap vao 1 so nguyen N :");
	scanf("%d",&N);
	for(int i=1;i<=N;i++){
		tong+=i;
	}
	printf("Tong = %d",tong);
}
