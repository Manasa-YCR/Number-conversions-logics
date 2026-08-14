
#include <stdio.h>
#define ull unsigned long long
int DtoB(int n)
{
    int rem=0,a=1;
    while(n>0)
    {
        int d=n%2;
        rem=rem+d*a;
        n=n/2;
        a*=10;
    }
    return rem;
}
int BtoD(int n)
{
    int rem=0,a=1;
    while(n>0)
    {
        int d=n%10;
        rem=rem+d*a;
        n=n/10;
        a*=2;
    }
    return rem;
    
}

int OtoB(int n)
{
    int rem=0,a=1;
    while(n>0)
    {
        int d=n%10;
        rem=rem+DtoB(d)*a;
        n/=10;
        a*=1000;
    }
    return rem;
}

int BtoO(int n)
{
    int rem=0,a=1;
    while(n>0)
    {
        int d=n%1000;
        rem=rem+BtoO(d)*a;
        n=n/1000;
        a=a*10;
    }
    return rem;
}

int BtoH(int n)
{
    int rem=0,a=1;
    while(n>0)
    {
        int d=n%10000;
        rem=rem+BtoD(d)*a;
        n=n/10000;
        a=a*10;
    }
    return rem;
}

int HtoB(int n)
{
    int rem=0,a=1;
    while(n>0)
    {
       int d=n%10;
       rem=rem+DtoB(d)*a;
       n=n/10;
       a=a*10000;
    }
    return rem;
}
int main()
{
    int n=63;
    int m=10011;
    printf("the Decimal  value %d to binary value->%d\n",n,DtoB(n));
    printf("the binary  value %d to decimal value->%d\n",m,BtoD(m));
    printf("the octal  value %d to binary value->%d\n",n,OtoB(n));
    printf("the binary  value %d to hexa decimal  value->%d\n",11110101,BtoH(11110101));
    printf("The hexa decimal value %d to binary value->%d\n",78,HtoB(78));
    return 0;
}