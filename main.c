#include <stdio.h>
int main(){
    int n;
    printf("nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int arr [n];
    // nhap cac phan tu cua mang
    for (int i=0;i <n ;i++){
        printf("nhap phan tu tu %d: ,i  ");
        scanf("%d", & arr[i]);
    }
    int x;
    printf("Nhap gia tri x can tim: ");
        scanf("%d", &x);
        int timThay = 0;
        printf("Vi tri cua %d trong mang la: ", x);
        for (int i = 0; i < n; i++) {
            if (arr[i] == x) {
                printf("%d ", i);
                timThay = 1;
            }
        }

        if (!timThay) {
            printf("khong tim thay.");
        }
        printf("\n");

        return 0;
    }
 
