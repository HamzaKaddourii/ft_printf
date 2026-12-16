#include "ft_printf.h"

int sum(int count,...){
    va_list up;
    va_start(up,count);
    printf("%d",(int *)(char *)up->reg_save_area+8);
    va_end(up);
    return 1;
}


int main()
{



 sum(11,1,2,34,4,5,6,7,8,9);

}


