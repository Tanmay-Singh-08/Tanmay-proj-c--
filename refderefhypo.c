//test my understanding of referencing and dereferencing 
#include <stdio.h>
int main(void)
{
    int num=10,*ptr;//address: (-864028532)
    printf("address of variable num by direct use of referencing=%d\n",&num);//should be same
    ptr=&num;
    printf("%d",*ptr);//output:10
    return 0;
}