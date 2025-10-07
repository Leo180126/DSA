#include<stdio.h>
int a[100];
int Fiter(int x,int n){
    a[0] = 1;
    a[1] = x;
    for(int i=2; i<=n; i++){
        a[i] = a[i-1]*x;
    }
    return a[n];
}
int main(){
    int x, n;
    scanf("%d %d", &x, &n);
    printf("%d", Fiter(x, n));
}