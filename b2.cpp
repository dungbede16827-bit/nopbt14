#include <stdio.h>
#include<string.h>
		struct Student  {
			char name[50]; 
			int age; 
			float grade ; 
		};

int main () {
	struct Student student1 ;
	printf("nhap ten hoc sinh : \n");
	fgets(student1.name,sizeof(student1),stdin);
	student1.name[strcspn(student1.name,"\n")]='/0';
	printf("nhap tuoi hs : \n");
		scanf("%d",&student1.age);

	printf("nhap diem trung binh cua  hs : \n");
	scanf("%f",&student1.grade);
	
	printf("ten hoc sinh %s tuoi %d diem %.2f ",student1.name,student1.age,student1.grade);
	return 0;
}
