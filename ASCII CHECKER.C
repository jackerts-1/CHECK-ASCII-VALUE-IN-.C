//https://www.ascii-code.com/  ASCII TABLE - Check here any character value
#include<stdio.h>

int main()
{   char ch;
         printf("Enter the character value :");
             scanf("%c",&ch);
                 printf("This ACII character is %c\n",ch);
                 printf("The ACII Value Of This Character is : %d\n",ch);
    // 97 , 122;
    
    if(ch>=97 && ch<=122){
        printf("This character is lowercase\n");
    }
    else{
        printf("This character is uppercase\n");
    }
    return 0;
}
