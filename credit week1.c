#include<cs50.h>
#include<stdio.h>

int main(void)
{
    int pos=0;
    long number = get_long("Enter card number: ");
    int doub =0;
    long start = number;
    long length =0;
    long copy = start;
    int sum = 0;
    while (number > 0)
   {
      int digit= number % 10;
      number = number/10;
      if (pos %2 == 1)
      {
         doub= digit*2;
         if ( doub > 9)
         {
            sum += ( doub %10) + (doub/10);
         }
         else
         {
            sum += doub;
         }
        }
         else
         {
            sum+= digit;
         }
 pos++;
}
while( copy > 0 )
{
   copy /=10;
   length++;
}

while( start>=100)
{
   start/=10;
}
   if( (start/10 == 4 || start == 4 )&& (length == 16 || length == 13))
   {
      printf("VISA card\n");
   }
   else if( (start == 34 || start == 37) && length == 15)
   {
      printf("AMEX card\n");
   }
   else if( (start >=51 && start<= 55) && length == 16 )
   {
      printf("MASTERCARD card\n");
   }
   else
   {
      printf("INVALID card\n");
   }
}


