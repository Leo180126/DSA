#include<stdio.h>
void _print(int *a, int p, int q){
    printf("\n");
    for(int i=p; i<=q; i++){
        printf("%d ", a[i]);
    }
    printf("\n");
}
void mergeSort(int *a, int p, int q){
    _print(a, p, q);
    if(p < q){
        int m = (p+q)/2;
        mergeSort(a, p, m);
        mergeSort(a, m+1, q);
    }
}
int main(){
    int X[10] = {1,34,6,8,1,34,76,87,532,0};
    int Y[10] = {1,34,6,8,1,34,76,87,532,0};
    // int n,k;
    // printf("\nNhap n va k");
    // scanf("%d %d", &n, &k);
    printf("\n");
    mergeSort(Y, 0, 9);
    // _print(Y, 0, 9);
}