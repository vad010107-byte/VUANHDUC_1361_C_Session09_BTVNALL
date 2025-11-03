#include <stdio.h>
int main(){
    int n;
    printf("nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int arr[n];
    int chan[n],  le[n];//mang chua so chan va le
    int count_chan =0,count_le=0;
    // nhap cac phan tu cua mang
    for (int i=0;i<n;i++){
        printf("nhap so phan tu %d: ", i+1);
        scanf ("%d",&arr[i]);
        //phan loai chan le
        if (arr[i] %2 ==0){
            chan[count_chan++]= arr[i];
        }else{
            le[count_le++]=arr[i];
            
        }
        }
     //in ra ket qua
    printf("so luong so le: %d\n", count_le);
    printf("danh sach so le: ");
    
    for (int i=0; i<count_le; i++){
            printf("%3d", le [i]);
    }
    printf("\n");
    printf("so luong so chan: %d\n", count_chan);
    printf("danh sach so chan: ");
    for (int i=0; i<count_chan; i++){
            printf("%3d", chan[i]);
    }
    return 0;
}
