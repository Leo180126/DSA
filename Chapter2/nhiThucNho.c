#include <stdio.h>
int D[1000][1000];
int C(int n, int k){
    if(D[n][k] > 0){
        return D[n][k];
    }
    else{
        if((k == 0)||(n == k)){
            D[n][k] = 1;
            return D[n][k];
        }
        else{
            D[n][k] = C(n-1, k-1)+C(n-1, k);
            return D[n][k];
        }
    }
}
int main(){
    printf("%d\n", C(7,6));
}