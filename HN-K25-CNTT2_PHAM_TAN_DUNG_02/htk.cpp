#include <stdio.h>
//de 2
int main () {
	
	int arr[100],choice,size,pos,value,search,left,right,mid;
	int found = -1;
	
	while (1) {
		printf ("\n");
	printf("+------------------------------------------------------Menu--------------------------------------------+ \n");
	printf("| 1. nhap so luong phan tu va gia tri tung phan tu cho mang                                            |\n");
	printf("| 2. in ra gia tri cac phan tu trong mnag                                                              |\n");
	printf("| 3. in cac so la so hoan hao co trong mang                                                            |\n");
	printf("| 4. tim gia tri lon nhat trong mang                                                                   |\n");
	printf("| 5. them moi mot phan tu vao dau mang                                                                 |\n");
	printf("| 6. xoa phann tu tai mot vi tri cu the                                                                |\n");
	printf("| 7. sap xep mang theo thu tu giam dan                                                                 |\n");
	printf("| 8. tim kiem va hien thi vi tri cua 1 phan tu                                                         |\n");
	printf("| 9. in mang so chan dung truoc so le dung sau nhung khong lam thay doi thu tu cac so chan le ban dau  |\n");
	printf("| 10.sap xep mang theo thu tu nguoc lai                                                                |\n");
	printf("--------------------------------------------------------------------------------------------------------\n");

	printf("moi ban nhap lua chon \n");
	scanf("%d",&choice);
	
	switch (choice) {
		case 1:
			printf("moi ban nhap so luong phan tu : ");
			scanf("%d",&size);
			
			for(int i =0;i < size ;i++ ) {
				printf("gia tri cua tung phan tu la : ");
			    scanf("%d",&arr[i]);
			}
		
			
			
		break;
		case 2:
			printf("cac gia tri vua nhap la : ");
			for(int i =0 ; i < size ; i++){
				printf(" %d, ",arr[i] );
			}
			
			
		break;
		case 3:
		break;
		case 4:
			// gia tri lon nhat trong mang 
			int max;
			for(int i=0;i < size ; i++){
				arr[i] > max;
			}
			printf ("gia tri lon nhat la ",max);
			
			
			
		break;
		case 5:
			printf("nhap phan tu muon them vao dau mang : ");
			scanf("%d",&value);
			for(int i = size ; i > 0 ;i-- ){
				arr[i] = arr[i-1];
			}
			arr[0] = value;
			size ++;
				printf("cac gia tri vua cap nhat la : ");
			for(int i =0 ; i < size ; i++){
				printf(" %d, ",arr[i] );
		}
		break;
		
		case 6:
			// xoa phan tu 
			printf("nhap vao vi tri can xoa : ");
			scanf("%d",&pos);
			for (int i = pos ; i <size-1 ;i++) {
				arr[i] = arr[i+1];
			} 
			size--;
			printf("cac gia tri sau khi xoa la  : ");
			for(int i =0 ; i < size ; i++){
				printf(" %d, ",arr[i] );
			}
		break;
		case 7:
			for(int i=0; i<size-1;i++){
				for(int j=0;j< size-1-i;j++){
					arr[j] = arr[j +1];
					int temp = arr[j];
					arr[j] = arr[j +1];
					arr[j + 1] = temp;
				}
				printf(" %d, ",arr[i]);
			}
		break;
		case 8:
			// tim kiem vi tri 
		printf("nhap gia tri can tim  ");
				scanf("%d",&search);
				
				left =0;
				right =  size -1;
				
				while (left < right) {
					mid = (left + right) /2;
					if(arr[mid] == search ) {
						printf ("tim thay %d o vi tri  %d \n",search,mid);
						found = 1;
						break;
					} else if(arr[mid] < search) {
						left = mid + 1;
					
					} else {
						right = mid - 1;
						
					}
				}
				 if( !found) {	 printf("khong tim thay gia tri nao \n");
				 
				 }
			
			
		break;
		case 9:
		break;
		case 10:
			for(int i=0; i<size-1;i++){
				for(int j=0;j< size -1-i;j++){
					arr[j] = arr[j +1];
					int temp = arr[j];
					arr[j] = arr[j +1];
					arr[j + 1] = temp;
				}
				printf(" %d, ",arr[i]);
			}
			
		break;
		case 11:
		printf ("thoat truong trinh ");
		return 0;
		break;
		
	}
	
		
		
	}
	
	
	
	return 0;
}
