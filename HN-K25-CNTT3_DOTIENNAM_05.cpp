#include<stdio.h>
int main(){
	int choice;
	int n=0,sumOdd=0,sumNotOdd=0;
	int arr[100];
	int value,pos;
	int start=0;
	int end=n-1;
	int mid,i;
	int check=-1,search;
	int max,isSoft=0;
do{

	printf("\n========================MENU==========================\n");
	printf("1. nhap so luong phan tu va gia tri cua tung phan tu \n");
	printf("2. in ra cac gia tri cua mang \n");
	printf("3. tinh tong cac phan tu chan va tong cac phan tu le\n");
	printf("4. gia tri lon nhat trong mang\n");
	printf("5. them moi mot phan tu vao cuoi mang\n");
	printf("6. xoa phan tu tai vi tri cu the\n");
	printf("7. sap xep mang\n");
	printf("8. kiem tra su ton tai cua cua phan tu tong mang\n");
	printf("9. in cac phan tu xuat hien 2 lan\n");
	printf("10. in so lan xuat hien cua mot phan tu\n");
	printf("11. thoat\n");
	printf("=====================================================\n");
	
	printf("moi ban nhap lua chon ");
	scanf("%d",&choice);
		switch(choice){
			case 1:{
			printf("nhap so luong phan tu ");
			scanf("%d",&n);
			if(0>n || n>=100){
				printf("nhap lai\n");
			break;
			}
			for(int i=0; i<n; i++){
				printf("arr[%d]=",i);
				scanf("%d",&arr[i]);
			}
			break;
		}
	
		case 2:
		
			printf("mang vua nhap la: ");
			for(int i=0;i<n;i++){
				printf("%d ",arr[i]);
			}
			break;
		
		case 3:{
		for(int i = 0; i<n;i++){
			if(arr[i]%2==0){
				sumNotOdd=sumNotOdd+arr[i];
		}
			if(arr[i]%2==1){
				sumOdd=sumOdd+arr[i];
			}
		
		
		}printf("tong phan tu chan la %d",sumNotOdd);
		printf("\ntong phan tu le la %d",sumOdd);
		
			break;
}
		case 4:{
			for(int i=0;i<n;i++){
			
				if(max>=arr[i]);
			max=arr[i];
			}printf("max=%d",max);
			break;
		}
		case 5:{
			printf("nhap so can chen:");
			scanf("%d",&value);
			for(int i=n;i>n;i--){
				arr[i]=arr[i-1];
			}
			arr[n]=value;
			n++;
			break;
		}
		case 6:{
			printf("nhap vi tri can xoa:");
			scanf("%d",&pos);
			for(int i=pos;i<n-1;i++){
			arr[i]=arr[i+1];
		}
		n--;
			break;
		}
		case 7:{
			for(int i=0;i<n;i++){
				for(int j=0;j<n-1-i;j++){
					int temp = arr[j];
					arr[j]=arr[j+1];
					arr[j+1]=temp;
					isSoft=1;
				}
			}
			break;
		}
		case 8:{
			if(isSoft==0){
			printf("hay sap xep mang");
			break;
			}
			printf("nhap so can tim ");
		scanf("%d",&search);
			mid=(start+end)/2;
			while(start<=end){
				if(arr[mid]==search){
					i=mid;
				}else if(arr[mid]>search){
					start= mid-1;
				}else{
					end=mid+1;
				}
			}printf("so can tim o vi tri %d",i);
			break;
		}
		case 9:{
			break;
		}
		case 10:{

			break;
		}
		case 11:{
			printf("\ncam on da su dung");
	return 0;
		}default:
			printf("\nnhap khong chinh xac!!");
			printf("\nmoi ban nhap lai");
		
		
	
}

}while(1);
return 0;
}
 
