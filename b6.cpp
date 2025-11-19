#include <stdio.h>
#include <string.h>
struct Student  {
	char name[50]; 
    int age; 
    float grade ;  
    
};

void printStudent(struct Student s) {
    printf("Ten: %s\n", s.name);
    printf("Tuoi: %d\n", s.age);
    printf("Diem trung binh: %.2f\n", s.grade);
}

void searchStudent(struct Student arr[], int n, char key[]) {
    for (int i = 0; i < n; i++) {
        if (strcmp(arr[i].name, key) == 0) {
            printf("\n==> Da tim thay hoc sinh!\n");
            printStudent(arr[i]);
            return;
        }
    }
    printf("\n==> Khong tim thay hoc sinh co ten '%s'\n", key);
}

int main () {
	struct Student students[5];
	int n = 5;
	for(int i = 0 ; i < n ; i++) {
		printf("moi ban nhap vao ten hs thu %d : \n",i+1);
		fgets(students[i].name,100,stdin);
		students[i].name[strcspn(students[i].name,"\n")]='\0';
		printf("moi ban nhap vao tuoi cua hs thu %d : \n",i+1);
		scanf("%d",&students[i].age);
		fflush(stdin);
		printf("moi ban nhap vao diem trong binh cua hs thu  %d : \n",i+1);
		scanf("%f",&students[i].grade);
		fflush(stdin);
	}
	
	char searchName[50];
    printf("Nhap ten hoc sinh muon tim: ");
    fgets(searchName, 50, stdin);
    searchName[strcspn(searchName, "\n")] = '\0';

    searchStudent(students, n, searchName);
	
	return 0;
}
