#include <stdio.h>
#include <math.h>
int main(){
	int a, b, c;
	int n;
	printf("\n1.Nhap 3 so \n2.Tong 3 so \n3.Trung binh cong 3 so \n4.So nho nhat trong 3 so \n5.So lon nhat trong 3 so \n6.Thoat");
	printf("\nChon chuc nang : ");
	scanf("%d",&n);
	while(n>6 || n<1){
		printf("Vui long nhap lai :");
		scanf("%d ",&n);
	}
	if(n==6){
		return 0;
	}
	else if(n!=1){
		printf("Vui long nhap 3 so :");
		scanf("%d%d%d",&a,&b,&c);
		printf("Chon chuc nang : ");
	scanf("%d",&n);
	while(n>6 || n<=1){
		printf("Vui long nhap lai :");
		scanf("%d ",&n);
	}
}
	switch(n){
		case 1:
			while(n!=6){
			printf("Nhap 3 so nguyen :");
			scanf("%d%d%d",&a,&b,&c);
			printf("\n1.Nhap 3 so \n2.Tong 3 so \n3.Trung binh cong 3 so \n4.So nho nhat trong 3 so \n5.So lon nhat trong 3 so \6.Thoat");
			printf("Chon chuc nang : ");
	scanf("%d",&n);
	while(n>6 || n<1){
		printf("Vui long nhap lai :");
		scanf("%d ",&n);
		}
	}
		break;
		case 2:
			while(n!=6){
				printf("Tong 3 so : %d",a+b+c);
				printf("\n1.Nhap 3 so \n2.Tong 3 so \n3.Trung binh cong 3 so \n4.So nho nhat trong 3 so \n5.So lon nhat trong 3 so \6.Thoat");
				printf("Chon chuc nang : ");
	scanf("%d",&n);
	while(n>6 || n<1){
		printf("Vui long nhap lai :");
		scanf("%d ",&n);
			}
		}
		break;
		case 3:
			while(n!=6){
				printf("Trung binh cong cua 3 so : %d",(a+b+c)/3);
				printf("\n1.Nhap 3 so \n2.Tong 3 so \n3.Trung binh cong 3 so \n4.So nho nhat trong 3 so \n5.So lon nhat trong 3 so \6.Thoat");
				printf("Chon chuc nang : ");
	scanf("%d",&n);
	while(n>6 || n<1){
		printf("Vui long nhap lai :");
		scanf("%d ",&n);
			}
		}
		break;
		case 4:
			while(n!=6){
				if(a<=b && a<=c ){
					printf("So nho nhat trong 3 so la : %d",a);
				}
				else if(b<=a && b<=c){
					printf("So nho nhat trong 3 so la : %d",b);
				}
				else if(c<=a && c<=b){
					printf("So nho nhat trong 3 so la : %d",c);
				}
				printf("\n1.Nhap 3 so \n2.Tong 3 so \n3.Trung binh cong 3 so \n4.So nho nhat trong 3 so \n5.So lon nhat trong 3 so \6.Thoat");
				printf("Chon chuc nang : ");
	scanf("%d",&n);
	while(n>6 || n<1){
		printf("Vui long nhap lai :");
		scanf("%d ",&n);
			}
		}
			break;
		case 5:
			while(n!=6){
				if(a>=b && a>=c){
					printf("So lon nhat trong 3 so la : %d",a);
				}
				else if(b>=a && b>=c){
					printf("So lon nhat trong 3 so la : %d",b);
				}
				else if(c>=a && c>=b){
					printf("So lon nhat trong 3 so la : %d",c);
				}
				printf("\n1.Nhap 3 so \n2.Tong 3 so \n3.Trung binh cong 3 so \n4.So nho nhat trong 3 so \n5.So lon nhat trong 3 so \6.Thoat");
				printf("Chon chuc nang : ");
	scanf("%d",&n);
	while(n>6 || n<1){
		printf("Vui long nhap lai :");
		scanf("%d ",&n);
			break;
			}
		}
		case 6:
			return 0;
	}
}
