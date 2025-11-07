#include<stdio.h>

int main(){
	int size;
	int countSize=0;
	int array[100];
	int i,j;
	int choice;
	int isInput;
	int sum=0;
	int isPrime;
	int valueCheck;
	int deleteIndex;
	int temp;
	int isExist;
	int valueRepeat=0;
	int isRepeat;
	do{
		printf("\n--------------------MENU------------------------\n");
		printf("1. Nhap so luong phan tu va gia tri tung phan tu\n");
		printf("2. In ra gia tri cua tung phan tu trong mang.\n");
		printf("3. Tinh tong tat ca so nguyen to o trong mang.\n");
		printf("4. In ra cac phan tu co index la so le trong mang.\n");
		printf("5. Them moi mot phan tu vao cuoi mang.\n");
		printf("6. Xoa mot phan tu o vi tri cu the (do nguoi dung nhap vao).\n");
		printf("7. Sap xep mang theo thu tu giam dan.\n");
		printf("8. Kiem tra su ton tai cua mot phan tu co trong mang(phan tu tim kiem do nguoi dung nhap vao).\n");
		printf("9. In ra cac phan tu xuat hien dung 1 lan trong mang.\n");
		printf("10. Cap nhat tat ca cac so am co trong mang thanh gia tri 0.\n");
		printf("11. Thoat menu.\n");
		printf("Lua chon cua ban la: ");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				printf("nhap vao do dai mang muon tao: ");
				scanf("%d",&size);
				printf("nhap vao mang: \n");
				for(i=countSize;i<countSize+size;i++){
					printf("array[%d]=",i);
					scanf("%d",&array[i]);
				}
				countSize+=size;
				printf("do dai cua mang hien tai la %d",countSize);
				isInput=1;
				break;
			case 2:
				if(isInput){
				printf("gia tri cua tung phan tu trong mang la: ");
					for(i=0;i<countSize;i++){
						printf("%d,",array[i]);
					}
				}
				else{
					printf("vui long nhap phan tu vao truoc.\n");
				}
				break;
			case 3:
				if(isInput){
					for(i=0;i<countSize;i++){
						isPrime=1;
						if(array[i]==1){
							continue;
						}
						for(j=2;j<i;j++){
							if(array[i]%array[j]==0){
								isPrime=0;
							}
						}
						if(isPrime){
							sum+=array[i];
						}
					}
					printf("tong cac so nguyen to co trong mang la: %d",sum);
				}
				else{
					printf("vui long nhap phan tu vao truoc.\n");
				}
				break;
			case 4:
				if(isInput){
					printf("cac gia tri co Index le co trong mang la: ");
					for(i=0;i<countSize;i++){
						if(i%2==0){
							printf("%d ",array[i]);
						}
					}
				}
				else{
					printf("vui long nhap phan tu vao truoc.\n");
				}
				break;
			case 5:
				if(isInput){
					printf("nhap gia tri muon them vao: ");
					scanf("%d",&valueCheck);
					array[countSize]=valueCheck;
					countSize++;
					printf("Mang hien tai co %d phan tu.\n",countSize);
				}
				else{
					printf("vui long nhap phan tu vao truoc.\n");
				}
				break;
			case 6:
				if(isInput){
					printf("nhap chi so muon xoa: ");
					scanf("%d",&deleteIndex);
					if(deleteIndex<=countSize){
						for(i=deleteIndex;i<countSize;i++){
							array[i]=array[i+1];
						}
						countSize--;
						printf("mang hien tai co so phan tu la: %d",countSize);
					}
					else{
						printf("loi chi so muon xoa khong co trong mang hien tai.");
						break;
					}
				}
				else{
					printf("vui long nhap phan tu vao truoc.\n");
				}
				
				break;
			case 7:
				if(isInput){
					for(i=0;i<countSize-1;i++){
						for(j=i+1;j<countSize-1-i;j++){
							if(array[j]<array[j+1]){
								temp=array[j];
								array[j]=array[j+1];
								array[j+1]=temp;
							}
						}
					}
					printf("mang da sap xep.\n");
				}
				else{
					printf("vui long nhap phan tu vao truoc.\n");
				}
				break;
			case 8:
				if(isInput){
					isExist=0;
					printf("vui long nhap vao gia tri muon kiem tra: ");
					scanf("%d",&valueCheck);
					for(i=0;i<countSize;i++){
						if(array[i]==valueCheck){
							isExist=1;
						}
					}
					if(isExist){
						printf("phan tu do co ton tai trong mang.\n");
					}
					else{
						printf("phan tu do khong ton tai trong mang.\n");
					}
					
				}
				else{
					printf("vui long nhap phan tu vao truoc.\n");
				}
				break;
			case 9:
				if(isInput){
					printf("cac phan tu chi xuat hien 1 lan trong mang la: ");
					for(i=0;i<countSize;i++){
						isRepeat=0;
						for(j=0;j<countSize;j++){
							if(array[j]==array[i]){
								isRepeat++;
							}
						}
						if(isRepeat==1){
							printf("%d ",array[i]);
						}
					}
				}
				else{
					printf("vui long nhap phan tu vao truoc.\n");
				}
				break;
			case 10:
				if(isInput){
					for(i=0;i<countSize;i++){
						if(array[i]<0){
							array[i]=0;
						}
					}
				}
				else{
					printf("vui long nhap phan tu vao truoc.\n");
				}
				break;
			default: 
			choice=11;
			printf("xin cam on");
				break;
		}
		
		
	}while(choice!=11);
	
	return 0;
}
