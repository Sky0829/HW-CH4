#include <stdio.h>
#include <stdlib.h>

int main (void)
{
    char array[5]; // 宣告一個字元陣列
    
    // 使用 %p 印出位址
    printf("array = %p\n&array[0] = %p\n &array = %p\n",
        array, &array[0],&array); 
    
    system("pause");
    return 0;
}