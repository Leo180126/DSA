#include<stdio.h>
void _print(int *a, int p, int q){
    printf("\n");
    for(int i=p; i<=q; i++){
        printf("%d ", a[i]);
    }
    printf("\n");
}
void copyArr(int *src, int *des, int p, int q){
    for(int i=p, j=0; i<=q; i++, j++){
        des[j] = src[i];
    }
}
void merge(int *a, int p, int m, int q){
    int L_ind=0, R_ind=0;
    int L[m-p+2];
    L[m-p+1] = 10000;
    int R[q-m+1];
    R[m-p] = 10000;
    copyArr(a, L, p, m);
    copyArr(a, R, m+1, q);
    for(int i=p; i<= q; i++){
        if(L[L_ind] > R[R_ind]){
            a[i] = R[R_ind];
            R_ind++;
        }
        else{
            a[i] = L[L_ind];
            L_ind++;
        }
    }
    // printf("\n Sort");
    // _print(a, p, q);
    // printf("\n");
}
void mergeSort(int *a, int p,int q){
    // _print(a, p, q);
    if(p < q){
        int m = (p+q)/2;
        mergeSort(a, p, m);
        mergeSort(a, m+1, q);
        merge(a, p, m, q);
    }
}
int findKey(int *a, int k, int p, int q){
    if(p<=q){
        int m = (p+q)/2;
        if(a[m] == k)return m;
        else if(a[m]>k)findKey(a, k, p, m-1);
        else findKey(a, k, m+1, q);
    }
    else{
        return -1;
    }
}
int main(){
    int X[10] = {1,34,6,8,1,34,76,87,532,0};
    int Y[10] = {0,34,7,8,81,999,76,87,52,0};
    int n,k, dem = 0;
    printf("\nNhap n va k ");
    scanf("%d %d", &n, &k);
    printf("\n");
    mergeSort(Y, 0, 9);
    for(int i=0; i<n; i++){
        int key = k-X[i];
        int j = findKey(Y, key, 0, n-1);
        if(j != -1){
            printf("Co ket qua\n");
            dem ++;
            printf("%d %d\n", X[i], Y[j]);
        }
    }
    if(dem == 0){
        printf("Ko ket qua\n");
    }
}