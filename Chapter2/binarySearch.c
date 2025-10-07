#include<stdio.h>
int bSearch(int *a, int k, int start, int end){
    if(start == end){
        if(a[start] == k)return start;
        else return -1;
    }
    int mid = start + end;
    if(a[mid] == k){
        return mid;
    }
    else if(k < a[mid]){
        bSearch(a, k, start, mid-1);
    }
    else if(k > a[mid]){
        bSearch(a, k, mid+1, end);
    }
}
int main(){
    int a[10] = {1,2,5,7,8,8,9,10,12,54};
    printf("%d\n", bSearch(a, 4, 0, 9));
}