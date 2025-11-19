#include <stdio.h>
#include <string.h>
struct Product  {
	char name[50];    // ten sp
    float price;     // dung de luu gia cua sp
    int quantity ;   // so luong san pham
};

int main () {
	struct Product products[5];
	int n = 5;
	int sum=0;
	for(int i = 0 ; i < n ; i++) {
		printf("moi ban nhap vao ten sp %d : \n",i+1);
		fgets(products[i].name,sizeof(products[i].name),stdin);
		products[i].name[strcspn(products[i].name,"\n")]='\0';
		printf("moi ban nhap vao  gia sp %d : \n",i+1);
		scanf("%f", &products[i].price);
		printf("moi ban nhap vao so luong sp %d : \n",i+1);
		scanf("%f",&products[i].quantity);
		 getchar();  
		sum += products[i].price * products[i].quantity;
	}
	
	
		
	printf("tong gia tri cua tat ca cac san pham la %.2f",sum);
	
	
	
	return 0;
}
