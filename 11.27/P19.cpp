#include <stdio.h>
#include <stdlib.h>

int main (void)
{
    char string1[20]; // 宣告一個長度 20 的字元陣列
    char string2[]="string literal"; // 宣告並初始化字串

    int i;
    
    printf("Enter a string: ");
    scanf("%s", string1); // 從鍵盤讀取字串，遇到空白停止

    printf("string1 is: %s\nstring2 is: %s\n"
           "string1 with spaces between characters is: \n",
           string1, string2);

    for ( i=0; string1[i] != '\0'; i++) // 逐字元印出 string1
        printf("%c", string1[i]);
    
    printf("\n");
    system("pause");
    return 0;
}