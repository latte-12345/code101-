#include <stdio.h>
#include <stdbool.h>

int power(int x)
{
    int i = 0;
    int sum = 1 ;
    while(i<x)
    {
        sum = sum *10 ;
        i++;
    }
    
    return sum;
}


int lens (int x)
{
    int i =0;
    int sum = 0;
    while( x % (power(i)) != x )
    {
        sum = sum + 1 ;
        i++;
    }
    return sum ;
}


bool parindrome (int num,int len)
{
    int i = 1;
    int j = 0;
    int first = 0 ;
    int last  = 0  ;
    while(i <= (len/2) )
    {
        first  =  num / power(len-i) % 10 ;
        last   =  ((num % power(i)) - last ) / power(j) ;
        if(first != last )
        {
            return false ;
            break ;
        }
        i++  ;
        j++;
      
    }
    
    return true ;
}

int main() 
{
   int num ;
   scanf("%d",&num);
   int len = lens(num) ;
   printf("%d\n", len ) ;
   
   bool ans = parindrome (num , len) ;
    if (ans)
    {
        printf("This is parindrome");
    }
    else
    {
        printf("This is not parindrome");
    }
   
   
}
