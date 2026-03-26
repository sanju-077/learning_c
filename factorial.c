# include <stdio.h>
int main(){
    int a;
    printf("enter the value of a ");
    scanf("%d",&a);
    int fact=1;
    for(int i=1; i<=a; i++){
        fact=fact*i;
    }
    printf("the factorial of %d is %d", a, fact);
    return 0;
}    