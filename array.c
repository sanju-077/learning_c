# include <stdio.h>
int main(){

    int arr[5] ={1,2,5,78,0};
    int maxi = arr[0];          
    for(int i=1; i<5; i++){
        if(arr[i]>maxi){
            maxi=arr[i];
        }
    }

    printf("maximum value in the array is %d",maxi);

    return 0;
}

?/* operator 
    arithamatic = - + % * ++ -- += -=(a += k  what it dose is is increases the value of a by k and then prints the value of k)/
    logical = && ! \\
    binary = & ~ \ ^(zone opperator both A and B same then the output is false) >> << 
    
    sizeof() = it is a inbuild function which is used to find the size of data types and variables.



    */
