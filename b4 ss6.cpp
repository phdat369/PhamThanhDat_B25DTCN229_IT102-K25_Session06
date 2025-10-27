#include <stdio.h>
#include <math.h>
int main(){
	int n;
	printf("Nhap vao 1 so duong tu 1-10 : ");
	scanf("%d",&n);
	while(n<1 || n>10){
		printf("Loi");
		printf("Nhap vao 1 so duong tu 1-10 : ");
	    scanf("%d",&n);
	}
	if(n>=1 && n<=10){
		for(int a=1;a<=10;a++){
		printf("\n %d*%d=%d",n,a,a*n);
	}
	}
}
