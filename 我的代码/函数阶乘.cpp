#include<stdio.h>

int factorial(int n);
int main()
{
int fac, N;
printf("Please input n: ");
scanf("%d", &N);

fac=factorial(N);

printf("fac = %d\n", fac);
return 0;
}
int factorial(int n)
{
if(n==0|| n == 1)
  return (1);
else
  return(n*factorial(n-1));
}
