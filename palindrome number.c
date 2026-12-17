#include<stdio.h>
void main()
{
  int on,n,d,s=0;
printf("enter the n value:");
scanf("%d",&n);
on=n;
while(n!=0)
{
d=n%10;
s=s*10+d;
n=n/10;
}
printf("the palindrome number is %d",s);
if(on==s)
  printf("the given number is palindrome number");
else
  printf("the given number is not apalindrome number");
}

