#include <stdio.h>
#include <math.h>
int main(){
	int n;
	int s;
	printf("Nhap vao 1 so nguyen :");
	scanf("%d",&n);
	while(n>0){
		s=n%10;
		n=n/10;
		printf(" %d ",s);
	}
}

