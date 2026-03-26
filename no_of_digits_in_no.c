#include <stdio.h>
int main(){
    int a;
    printf("enter the value of a ");
    scanf("%d",&a);
    int count=0;
    while(a>0){
        a=a/10;
        count++;
    }
    printf("the number of digits in the number is %d", count);
    return 0;
}