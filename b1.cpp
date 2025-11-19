#include <stdio.h>
		struct Car {
			char model[100]; // ten mau xe 
			int year; //nam san xuat cua xe
			float price ; // tien xe
		};

int main () {
	
	struct Car myCar = {
		"vinfast 5",
		2022,
		5000
		
		
	};
	
	printf("xe %s san xuat vao nam %d gia %2.f USD",myCar.model,myCar.year,myCar.price);
	return 0;
}
