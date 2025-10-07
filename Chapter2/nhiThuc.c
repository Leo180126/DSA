#include <stdio.h>
int nhiThuc(int n, int k){
    printf("\n %d %d \n", n, k);
    if(k == 0){
        return 1;
    }
    if(n == k){
        return 1;
    }
    else return nhiThuc(n-1, k-1)+nhiThuc(n-1, k);
}
int main(){
    printf("%d", nhiThuc(7, 6));
}