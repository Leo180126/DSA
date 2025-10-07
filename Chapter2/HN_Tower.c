#include<stdio.h>
int i=0;
void move(int n, char start, char finish, char spare){
    if(n == 1){
        printf("Move disk from %c to %c\n", start, finish);
        i++;
        return;
    }
    else{
        move(n-1, start, spare, finish);
        move(1, start, finish, spare);
        move(n-1, spare, finish, start);
    }
}
int main(){
    int numOfDisk;
    scanf("%d", &numOfDisk);
    move(numOfDisk, 'a', 'c', 'b');
    printf("So buoc la %d\n", i);
}