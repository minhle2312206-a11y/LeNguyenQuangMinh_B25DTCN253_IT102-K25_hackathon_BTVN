#include<stdio.h>
int main(){
	int a[100];
    int n = 0, i, j, x, k, temp;  
    int choose;
    float tb;
    do{
    printf("\n***************MENU***************\n");
        printf("1. Nhap mang n phan tu\n");
        printf("2. In mang\n");
        printf("3. In cac so lon hon gia tri trung binh cua cac phan tu co trong mang\n");
        printf("4. in ra gia tri nho nhat cua mang\n");
        printf("5. Them moi mot phan tu vao mang\n");
        printf("6. Xoa phan tu\n");
        printf("7. Xap xep thu tu\n");
        printf("8. Kiem tra su ton tai cua phan tu trong mang\n");
        printf("9.in ra cac phan tu xuat hien 2 lan\n");
        printf("10.In so lan xuat hien 1 phan tu\n");
        printf("Thoat\n");
        printf("chon chuc nang:");
        scanf("%d",&choose);
        switch(choose){
            case 1:{
                printf("Nhap n: ");
                scanf("%d",&n);
                for(int i=0;i<n;i++){
                    printf("a[%d]=",i);
                    scanf("%d",&a[i]);
                }
                break;
            }
            case 2:{
                printf("Mang: ");
                for(int i=0;i<n;i++) printf("%d ",a[i]);
                printf("\n");
                break;
            }
            case 3:{
            	tb=0;
                for(i=0;i<n;i++){
                	tb+=a[i];
                tb = tb/n;
                printf("gia tri trung binh =%.2f\n",tb);
                printf("cac so lon hon trung binh:");
                for(i=0;i<n;i++){
                	if(a[i]>tb) printf("%d", a[i]);
				}
				printf("\n");
				break;
			}	
				
        }
            case 4:{
            	int min= a[0];
            	for(i=1;i<n;i++){
            		if (a[i]<min) min = a[i];
				}
				printf("gia tri nho nhat la:%d\n",min);
				break;
			}
			case 5:{
				if (n>100){
					printf("mang da day!\n");
					break;
				}
				printf("nhap phan tu can them:");
				scanf("%d",&x);
				a[n]=x;
				n++;
				printf("da them %d vao mang.\n",x);
				break;
			}
			case 6:{
				print("nhap vi tri can xoa(0-%d):",n-1);
				scanf("%d",&k);
				if(k<0,k>=n){
					printf("vi tri khong hop le!\n");
					break;
				}
				for(i=k;i<n-1;i++) a[i+1];
				n--;
				printf("da xoa thu tu vi tri%d",);
				break;
			}
			case 7:{
				for(i=1;i<n;i++){
					if(a[i]>a[j]){
						temp=a[i];
						a[i]=a[j];
						a[j]=temp;
					}
				}
				printf("mang sau khi xap xep tang dan :");
				for(i=0;i<n;i++){
					printf("%d",a[i]);
				}
				printf("%d",a[i]);
				break;
			}
}
	}while (1);
	
	return 0;
}
    
