#include <stdio.h>

void swap(int a, int b){
    int temp;
    printf("Before Swap inside function: a = %d, b = %d\n", a, b);
    temp = a;
    a = b;
    b = temp;
    printf("After Swap inside function: a = %d, b = %d\n", a, b);

}

int main(){
    swap(5, 10);
    return 0;
}