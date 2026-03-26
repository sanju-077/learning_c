# include <stdio.h>
int main(){
    int a;
    printf("enter the value of a ");
    scanf("%d",&a);
    int series[a];
    series[0]=0;
    series[1]=1;
    for(int i=2; i<a; i++){
        series[i]=series[i-1]+series[i-2];
}
    printf("the fibonacci series is:");
    for(int i=0; i<a; i++){
        printf("%d ", series[i]);
    }
    return 0;
}