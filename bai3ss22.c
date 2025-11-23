#include <stdio.h>
#include <string.h>

struct NgaySinh{
	int ngay;
	int thang;
	int nam;
};

struct SinhVien{
	char maSV[20];
	char name[50];
	struct NgaySinh dob;
	char diaChi[100];
	char phoneNumber[12];
};

void inputData(struct SinhVien sv[], int *n){
	
	
	for(int i = 0; i < *n; i++){
		printf("ma SV: ");
	    fgets(sv[i].maSV, 20, stdin);
	    sv[i].maSV[strcspn(sv[i].maSV, "\n")] = '\0';
	    
	    printf("Ho ten: ");
	    fgets(sv[i].name, 50, stdin);
	    sv[i].name[strcspn(sv[i].name, "\n")] = '\0';
	    
	    printf("Ngay sinh (dd/mm/yy): ");
	    scanf("%d %d %d", &sv[i].dob.ngay, &sv[i].dob.thang, &sv[i].dob.nam);
	    getchar();
	    
	    printf("Dia Chi: ");
	    fgets(sv[i].diaChi, 100, stdin);
	    sv[i].diaChi[strcspn(sv[i].diaChi, "\n")] = '\0';
	    
	    printf("Dien thoai: ");
	    fgets(sv[i].phoneNumber, 12, stdin);
	    sv[i].phoneNumber[strcspn(sv[i].phoneNumber, "\n")] = '\0';
	}
}

void outputData(struct SinhVien sv[], int n){
	for(int i = 0; i < n; i++){
		printf("Ma SV: %s\n", sv[i].maSV);
		printf("Ten: %s\n", sv[i].name);
		printf("Ngay sinh: %d-%d-%d\n", sv[i].dob.ngay, sv[i].dob.thang, sv[i].dob.nam);
		printf("Dia Chi: %s\n", sv[i].diaChi);
		printf("Dien thoai: %s\n", sv[i].phoneNumber);
	}
}

void addData(struct SinhVien sv[], int *n){
	getchar();
	printf("ma SV: ");
	fgets(sv[*n].maSV, 20, stdin);
	sv[*n].maSV[strcspn(sv[*n].maSV, "\n")] = '\0';
	    
	printf("Ho ten: ");
	fgets(sv[*n].name, 50, stdin);
	sv[*n].name[strcspn(sv[*n].name, "\n")] = '\0';
	    
	printf("Ngay sinh (dd/mm/yy): ");
	scanf("%d %d %d", &sv[*n].dob.ngay, &sv[*n].dob.thang, &sv[*n].dob.nam);
	getchar();
	    
	printf("Dia Chi: ");
	fgets(sv[*n].diaChi, 100, stdin);
	sv[*n].diaChi[strcspn(sv[*n].diaChi, "\n")] = '\0';
	    
	printf("Dien thoai: ");
	fgets(sv[*n].phoneNumber, 12, stdin);
	sv[*n].phoneNumber[strcspn(sv[*n].phoneNumber, "\n")] = '\0';
	
	(*n)++;
}

void delData(struct SinhVien sv[], int *n){
	char Id[20];
	printf("nhap ma can xoa: ");
	getchar();
	fgets(Id, 20, stdin);
	Id[strcspn(Id, "\n")] = '\0';
	
	for(int i = 0; i < *n; i++){
		if(strcmp(sv[i].maSV, Id) == 0){
			for(int j = i; j < *n; j++){
				sv[j] = sv[j + 1];
			}
			(*n)--;
			printf("da xoa\n");
			return;
		}
	}
	printf("kho tim thay ma sv\n");	
}

void upData(struct SinhVien sv[], int n){
	char Id[20];
	printf("nhap ma can xoa: ");
	getchar();
	fgets(Id, 20, stdin);
	Id[strcspn(Id, "\n")] = '\0';
	
	for(int i = 0; i < n; i++){
		if(strcmp(sv[i].maSV, Id) == 0){
			printf("Ho ten: ");
	        fgets(sv[i].name, 50, stdin);
	        sv[i].name[strcspn(sv[i].name, "\n")] = '\0';
	    
	        printf("Ngay sinh (dd/mm/yy): ");
	        scanf("%d %d %d", &sv[i].dob.ngay, &sv[i].dob.thang, &sv[i].dob.nam);
	        getchar();
	    
	        printf("Dia Chi: ");
	        fgets(sv[i].diaChi, 100, stdin);
	        sv[i].diaChi[strcspn(sv[i].diaChi, "\n")] = '\0';
	    
	        printf("Dien thoai: ");
	        fgets(sv[i].phoneNumber, 12, stdin);
	        sv[i].phoneNumber[strcspn(sv[i].phoneNumber, "\n")] = '\0';
	        
	        printf("da cap nhat\n");
	        return;
		}
	}
	printf("ko tim thay Id\n");
}

void sapXep(struct SinhVien sv[], int n){
	for(int i = 0; i < n-1; i++){
		for(int j = i + 1; j < n; j++){
			if(strcmp(sv[i].name, sv[i].name) > 0){
				struct SinhVien temp = sv[j];
				sv[j] = sv[j + 1];
				sv[j + 1] = temp;
			}
		}
	}
	printf("da sap xep\n");
}

void searchData(struct SinhVien sv[], int n){
	char Id[20];
	printf("nhap ma can xoa: ");
	getchar();
	fgets(Id, 20, stdin);
	Id[strcspn(Id, "\n")] = '\0';
	
	for(int i = 0; i< n; i++){
		if(strcmp(sv[i].maSV, Id) == 0){
			printf("Ma SV: %s\n", sv[i].maSV);
		    printf("Ten: %s\n", sv[i].name);
		    printf("Ngay sinh: %d-%d-%d\n", sv[i].dob.ngay, sv[i].dob.thang, sv[i].dob.nam);
	 	    printf("Dia Chi: %s\n", sv[i].diaChi);
		    printf("Dien thoai: %s\n", sv[i].phoneNumber);
		    return;
		}
	}
	printf("ko tim thay\n");
}

int main(){
	struct SinhVien sv[100];
	int n = 0;
	int choice;
	
	do {
        printf("\n====== MENU ======\n");
        printf("1. Nhap danh sach sinh vien\n");
        printf("2. Hien thi danh sach\n");
        printf("3. Them sinh vien\n");
       printf("4. Xoa sinh vien theo ma\n");
        printf("5. Cap nhat sinh vien theo ma\n");
        printf("6. Sap xep theo ten (A-Z)\n");
        printf("7. Tim theo ma\n");
        printf("8. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: {
            	printf("nhap so sinh vien: ");
	            scanf("%d", &n);
	            getchar();
            	
            	inputData(sv, &n);
				break;
			}
            case 2: {
            	outputData(sv, n);
				break;
			}
            case 3: {
            	addData(sv, &n);
				break;
			}
            case 4: {
            	delData(sv, &n);
				break;
			}
            case 5: {
            	upData(sv, n);
				break;
			}
            case 6: {
            	sapXep(sv, n);
				break;
			}
            case 7: {
            	searchData(sv, n);
				break;
			}
            case 8: {
            	printf("Thoat!\n");
				break;
			}
            default: {
            	printf("Lua chon khong hop le!\n");
				break;
			}
        }

    } while (choice != 8);
    
    return 0;
}
