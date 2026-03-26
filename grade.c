#include <stdio.h>

int main() {
    int grade;

    printf("Enter grade: ");
    scanf("%d", &grade);

    switch (grade / 10) {
        case 10:
        case 9:
            printf("A\n");
            printf("outstanding\n");
            break;

        case 8:
        case 7:
            printf("B\n");
            printf("very good\n");
            break;

        case 6:
            printf("C\n");
            printf("good\n");
            break;

        case 5:
        case 4:
            printf("D\n");
            printf("good\n");
            break;

        default:
            if (grade >= 0){
                printf("F\n");
                printf("average\n");
            }   
            else{
                printf("Invalid grade\n");
            }
                
    }

    return 0;
}

/* pre-processor
# include  "________"
what he dose is it tells to go to the #include ka lib is more like addind a lib to the code 

macro 
it stars either the pre prossesor #define 
moostly used for replacing the difined value */