#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(){
	int arr[100];
	int n = 0;
	int choice;
	int sorted = 0;
	int i,j;
    do{
		printf("\n=====================MENU=====================\n");
		printf("1. Nhap mang\n");
		printf("2. Xuat mang\n");	
		printf("3. tinh Tong tat ca phan tu trong mang\n");
		printf("4.Tim phan tu lon nhat va nho nhat \n");	
		printf("5.Tim cac phan tu la so nguyen to co trong mang\n");
		printf("6. Sap xep mang theo thu tu giam dan\n");
		printf("7.Thoat\n");
		printf("\n==============================================\n");
		printf("Moi ban nhap lua chon: \n");
		scanf("%d",&choice);
		
		switch (choice){
			case 1:{
				printf("nhap so phan tu n:");
				scanf("%d",&n);
				if(n <= 0 || n > 100){
					printf("so phan tu khong hop le \n");
					n = 0;
					break;
				}
				printf("\n");
				for(i = 0; i < n;i++){
					printf("arr[%d] = ",i);
					scanf("%d",&arr[i]);
				}
				sorted = 0;
				break;
			}
			case 2:{
				if(n == 0){
					printf("mang rong\n");
				}
				printf("mang hien tai:\n");
				for(i = 0; i < n;i++){
					printf(" arr[%d] = %d\n",i,arr[i]);
				}
				break;
			}
			case 3:{
				if(n==0){
					printf("mang rong\n");
				}
				int tong = 0;
				for(int i=0;i<n;i++){
					tong=tong+arr[i];
				}
				printf("Tong=%d",tong);
				break;
			}
			case 4:{
				if (n== 0) {
                    printf("mang rong\n");
                    break;
                }
                int max = arr[0];
                int min = arr[0];
                
                for (i = 1; i < n; i++) {
                    if (arr[i] > max) {
                        max= arr[i];
                    }
                    if (arr[i] < min) {
                        min= arr[i];
                    }
                }
                printf("\n--- Ket qua---\n");
                printf("Phan tu lon nhat la: %d\n", max);
                printf("Phan tu nho nhat la la: %d\n", min);
				break;
			}
			case 5:{
				if(n==0){
					printf("mang rong\n");
				}
				printf("Cac phan tu la so nguyen to: ");
				int count=0;
                for (i = 0; i < n; i++) {
                    int num = arr[i];
                    sorted = 1; 
                    if (num <= 1) {
                        sorted = 0;
                    } else {
                        for (j = 2; j * j <= num; j++) {
                            if (num % j == 0) {
                                sorted = 0;
                                break;
                            }
                        }
                    }
                    if (sorted) {
                        printf("%d ", num);
                        count++;
                    }
                }
                if (count == 0) {
                    printf("Khong tim thay so nguyen to nao.");
                } else {
                    printf("\n=> Tim thay %d so nguyen to.",count);
                }
                printf("\n");
				break;
			}
			case 6:{
				if(n==0){
					printf("mang rong\n");
				}
				for (i = 0; i < n - 1; i++) {
                    for (int j = 0; j < n - i - 1; j++) {
                        if (arr[j] < arr[j + 1]) {
                            int temp = arr[j];
                            arr[j] = arr[j + 1];
                            arr[j + 1] = temp;
                        }
                    }
                }
                printf("Mang da duoc sap xep giam dan.\n");
                printf("Mang sau khi duoc sap xep giam dan la:\n");
                sorted=1;
                for(i=0;i<n;i++){
                	printf("arr[%d]=%d\n",i,arr[i]);
				}
				break;
			}
			case 7:{
				printf("Ket thuc chuong trinh \n");
				break;
			}
			default:{
				printf("Lua chon khong hop le");
				break;
			}
    } 
	}while(choice!=7);
}


