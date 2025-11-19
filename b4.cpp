#include <stdio.h>
#include <string.h>
struct Book {
	char title[100];  // luu ten sach
    char author[50]; // ten tac gia 
    float price ;   // gia 
};

int main () {
	struct Book books[3];
	int n = 3;
	for(int i = 0 ; i < n ; i++) {
		printf("moi ban nhap vao ten sach %d : \n",i+1);
		fgets(books[i].title,100,stdin);
		books[i].title[strcspn(books[i].title,"\n")]='\0';
		printf("moi ban nhap vao ten tac gia %d : \n",i+1);
		fgets(books[i].author,100,stdin);
		books[i].author[strcspn(books[i].author,"\n")]='\0';
		printf("moi ban nhap vao gia cua cuon sach %d : \n",i+1);
		scanf("%f",&books[i].price);
		fflush(stdin);
	}
	
	for(int i = 0 ; i < 3 ; i++) {
		printf("\n");
	printf("+-----------Sach Thu %d--------+\n",i+1);
	printf("+-----------Ten sach %s -------+\n",books[i].title);
	printf("+-----------Ten tac gia %s ----+\n",books[i].author);
	printf("+-----------Gia tien %.2f VND--+\n",books[i].price);
	printf("\n");
	}
	
	return 0;
}
