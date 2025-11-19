#include <stdio.h>
#include<string.h>
		struct Address   {
			char street[100]; 
			char city[50];
			int zip; 
			
		};
		struct Person {
			char name[50]; 
			int age;
			struct Address address;
		};

int main () {
	struct Person person1 = {
		" The Hieu ",
		18,
		{ "Tran Duy Hung ",
		"Ha Noi ",
		36000000
		}
		
		
	};
	
	
	printf("ten %s tuoi %d phuong %s thanh pho %s ma zip %d",person1.name,person1.age,person1.address.street,person1.address.city,person1.address.zip);
	return 0;
}
