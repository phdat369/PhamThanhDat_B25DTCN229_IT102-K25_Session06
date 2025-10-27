#include <stdio.h>
#include <math.h>
int main(){
	int secret=7;
	int n;
	printf("Nhap vao 1 so bi mat : ");
	scanf("%d",&n);
	while(n!=7){
		printf("Nhap vao 1 so bi mat :");
		scanf("%d",&n);
	}
	if(n==7){
		printf("Chuc mung ban da doan dung");
	}
}
