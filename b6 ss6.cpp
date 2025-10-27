#include <stdio.h>
#include <math.h>
int main(){
	int a,b;
	printf("Nhap vao 2 so bat ki : ");
	scanf("%d%d",&a,&b);
	int n;
	printf("1.Tong 2 so \n2.Hieu 2 so \n3.Tich 2 so \n4.Thuong 2 so \n5.Thoat");
	printf("\nVui long chon chuc nang : ");
	scanf("%d",&n);
	while(n<1 || n>5){
		printf("Vui long chon lai : ");
		scanf("%d",&n);
	}
	switch(n){
		case 1:
			while(n!=5 ){
			printf("Tong = %d",a+b);
			printf("\n1.Tong 2 so \n2.Hieu 2 so \n3.Tich 2 so \n4.Thuong 2 so \n5.Thoat");
	        printf("\nVui long chon chuc nang : ");
	        scanf("%d",&n);
        	while(n<1 || n>5){
		    printf("Vui long chon lai : ");
		    scanf("%d",&n);
		}
		}
			break;
		case 2:
			while(n!=5){
			printf("Hieu = %d",a-b);
			printf("1.Tong 2 so \n2.Hieu 2 so \n3.Tich 2 so \n4.Thuong 2 so \n5.Thoat");
	        printf("\nVui long chon chuc nang : ");
	        scanf("%d",&n);
	        while(n<1 || n>5){
		    printf("Vui long chon lai : ");
		    scanf("%d",&n);
		}
	    }
			break;
		case 3:
			while(n!=5){
			printf("Tich = %d",a*b);
			printf("1.Tong 2 so \n2.Hieu 2 so \n3.Tich 2 so \n4.Thuong 2 so \n5.Thoat");
	printf("\nVui long chon chuc nang : ");
	scanf("%d",&n);
	while(n<1 || n>5){
		printf("Vui long chon lai : ");
		scanf("%d",&n);
	}
	}
			break;
		case 4:
			while(n!=5){
			if(b==0){
				printf("Khong the chia cho 0");
			}
			else {
				printf("Thuong = %d",a/b);
			}
			printf("1.Tong 2 so \n2.Hieu 2 so \n3.Tich 2 so \n4.Thuong 2 so \n5.Thoat");
	printf("\nVui long chon chuc nang : ");
	scanf("%d",&n);
	while(n<1 || n>5){
		printf("Vui long chon lai : ");
		scanf("%d",&n);
}
	}
			break;
		case 5:
			return 0;
	}
}
