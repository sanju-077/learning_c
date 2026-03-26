# include <stdio.h>
int main(){

    int p;
    scanf("%d",&p);
    
    int r;
    scanf("%d",&r);

    float t;                         
    scanf("%f",&t);

    float SI;
    SI=(p*r*t)/100;
    printf("simple interest is;%f",SI);

    
    return 0;
}