# include <stdio.h>
int main(){
    int n;
    printf("enter the value of decimal number:");
    scanf("%d", &n);
    int binary[16];
    int i=0;
    while(n>0){
        binary[i]=n%2;
        n=n/2;
        i++;
    }
    printf("the binary number is:");
    for(int j=i-1; j>=0; j--){
        printf("%d", binary[j]);
    }
    return 0;
}