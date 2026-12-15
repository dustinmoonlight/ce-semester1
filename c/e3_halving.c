#include <stdio.h>
int main(void)
{
  int n = 20;
  int c = 0;

  while(n > 1)
    {
      n = n / 2;
      c += 1;
      printf("n = %d  ,  c = %d \n", n ,c);
    }
  return 0;
}
