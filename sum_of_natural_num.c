# include <stdio.h>
int main (){
    int a;
    printf("enter the value of a");
    scanf("%d",&a);
    int sum=0;
    for(int i=1; i<=a; i++){
        sum=sum+i;
    }
    printf("sum of natural numbers is %d", sum);
    return 0;
}