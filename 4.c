#include <stdio.h>
int main(){
    int n;
    printf("nhap so phan tu cua mang: ");
    scanf("%d",&n );
    int arr[n];
    int sum =0;
    for (int i = 0; i<n;i++){
        printf("nhap so phan tu thu %d: ",i+1);
        scanf("%d", &arr[i]);
        sum += arr[i];
        
    }
    if (n>0){
        float average = (float)sum/n;
        printf("gia tri trung binh cua cac phan tu la: %.2f\n", average);
    }else {
        printf("mang rong, khong the tinh trung binh.\n");
    }
    return 0;
}
