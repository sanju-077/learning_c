# include <stdio.h>
int main(){

    int a,b,choice;
    float div;

    printf("enter a value for a :\n");
    scanf("%d",&a);

    printf("enter a value for b: \n");
    scanf("%d",&b);

    printf("select the arithematic opperation to perform:\n");
    printf("1. sum\n 2.diff\n 3. multi\n 4. div\n");
    scanf("%d",&choice);

    if(choice==1){
        printf("sum is:%d",a+b);
    }
    else if(choice==2){
        printf("diff is:%d",a-b);
    }
    else if(choice==3){
        printf("product is:%d",a*b);
    }
    else if(choice==4){
        if(b==0){
            printf("division by zero is not allowed");
            return 0;
        }
        
        div=a/b;
        printf("div is:%f",div);
    }
    else{
        printf("invalid opperator");

    }

    return 0;
}