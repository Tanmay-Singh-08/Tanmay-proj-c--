//test my understanding of referencing and dereferencing 
/* 
conclusions drawn from dry runs:
assumption(address of num:(-864028532) ) 
    1. declared variable num, value stored in address=10;
    2.declared variable *ptr
    3.ptr=&num, ptr now equals=(-864028532)
    statment(printf("%d",*ptr);)
        what it does:(1.ptr stores address of num((-864028532)))
        2.*ptr(value in ptr is address of num((-864028532))
                *ptr checks value stored in ptr(&num), looks it up in the memory(in memory look into (-864028532))
                and returns the final value it found there(10 found in (-864028532)))
            statement returns 10//.  
*/
#include <stdio.h>
int main(void)
{
    int num=10,*ptr;//address: (-864028532)
    printf("address of variable num by direct use of referencing=%d\n",&num);//should be same
    ptr=&num;
    printf("%d",*ptr);//output:10
    return 0;
}
