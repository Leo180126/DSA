#include <stdio.h>
int size;
int a[500];
int UCV(int i, int k){
    if(i == k)return 0;
    for(int j=1; j<=k; j++){
        if(a[j] == i)return 0;
    }
    return 1;
}
void _print(int *a, int n){
    for(int i=1; i<=n; i++){
        printf("%d ", a[i]);
    }
    printf("\n");
}
void Backtrack(int k, int size){
    for(int i=1; i<=size; i++){
        if(!UCV(i, k)) continue;
        a[k] = i;
        if(k == size){
            _print(a, size);
        }
        else Backtrack(k + 1, size);
    }
}
int main(){
    scanf("%d", &size);
    Backtrack(1, size);
}