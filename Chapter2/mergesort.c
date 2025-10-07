#include <stdio.h>
void _print(int *a,int p,int r){
    for(int i=p; i<=r; i++){
        printf("%d ", a[i]);
    }
    printf("\n");
}
void copyToArray(int *src, int *des, int p, int r){
    // printf("Kich thuoc array copy: %d \n", r-p+1);
    for(int i=p, j=0; i<=r; i++, j++){
        des[j] = src[i];
    }
}
void merge(int *a, int p, int q,int r){
    int i=0;
    int j=0;
    int L[q-p+2];
    L[q-p+1] = 10000;
    int R[r-q+1];
    R[r-q] = 10000;
    copyToArray(a, L, p, q);
    copyToArray(a, R, q+1, r);
    // printf("\nCheck array L and R\n");
    // _print(L, 0, q-p);
    // _print(R, 0, r-q-1);
    // printf("\n");
    for(int k=p; k<=r; k++){
        // printf("\n L[%d] = %d R[%d] = %d \n", i, L[i], j, R[j]);
        if(L[i] <= R[j]){
            a[k] = L[i];
            i++;
        }
        else{
            a[k] = R[j];
            j++;
        }
    }
}
void mergeSort(int *a, int p,int  r){
    // _print(a, p, r);
    if(p< r){
        int q = (p+r)/2;
        mergeSort(a, p, q);
        mergeSort(a, q+1, r);
        // printf("merge %d %d %d \n", p, q, r);
        merge(a, p, q, r);
        // printf("\nMang hien tai: ");
        // _print(a, 0, 9);
        // printf("\n");
    }
}
int main(){
    int size = 10;
    int a[10] = {22, 5, 6, 8, 4, 45, 8, 6, 9, 10};
    mergeSort(a, 0, 9);
    _print(a, 0, 9);
}