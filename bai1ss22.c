#include <stdio.h>
#include <string.h>

struct Grade{
	float mathet;
	float litert;
	float eng;
};

struct Student{
	char name[50];
	int age;
	struct Grade grade;
};

void inputData(struct Student std[], int index){
	printf("nhap ten: ");
	fflush(stdin);
	fgets(std[index].name, sizeof(std[index].name), stdin);
	std[index].name[strcspn(std[index].name, "\n")] = '\0';
	
	printf("nhap tuoi: ");
	scanf("%d", &std[index].age);
	
	printf("nhap diem tung mon: \n");
	printf(" -mon toan: ");
	scanf("%f", &std[index].grade.mathet);
	printf(" -mon van: ");
	scanf("%f", &std[index].grade.litert);
	printf(" -mon anh: ");
	scanf("%f", &std[index].grade.eng);
	
}

void averave(struct Student std[], int index, float *aver){
	float sum = std[index].grade.mathet + std[index].grade.litert + std[index].grade.eng;
	*aver = sum / 3.0;
}

void outputData(struct Student std[], int n){
	float aver;
	for(int i = 0; i < n; i++){
		printf("ten: %s\n", std[i].name);
		printf("tuoi: %d\n", std[i].age);
		averave(std, i, &aver);
		printf("diem trung binh: %.2f\n", aver);
	}
}

void gradeStu(struct Student std[], int n){
	float aver;
	float sum = 0;
	for(int i = 0; i < n; i++){
		averave(std, i, &aver);
		sum += aver;
	}
	
	printf("%f", aver);
}

int main(){
	struct Student std1[40];
	int n = 0;
	int choice;
	do{
		printf("\n----------------MENU----------------\n");
		printf("1. Nhap thong tin\n");
		printf("2. Hien thi thong tin\n");
		printf("3. Tinh diem TB\n");
		printf("------------------------------------\n");
		printf("nhap lua chon\n");
		scanf("%d", &choice);
		switch (choice){
			case 1:{
				printf("nhap so hs: ");
				scanf("%d", &n);
				
				for(int i = 0; i < n; i++){
					inputData(std1, i);
					
				}
				break;
			}
			case 2:{
				if(n == 0){
					printf("nhap mang trc\n");
					break;
				}
				outputData(std1, n);
				break;
			}
			case 3:{
				if(n == 0){
					printf("nhap mang trc\n");
					break;
			    }
			    printf("diem trung binh cac hs la: ");
				
				gradeStu(std1, n);
				break;
			}
			default :{
				printf("nhap sai\n");
				break;
			}
		}
		
	}while (choice != 4);
	
	return 0;
}
