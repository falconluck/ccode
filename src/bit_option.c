#include "bit_option.h"
#include <stdio.h>
int andTwoInt(int a, int b)
{
    printf("the original number:\n");
    printf("a = %x\n", a);
    printf("b = %x\n", b);
    printf("a AND b = %x\n",a&b);
    return (a&b);
}
int orTwoInt(int a, int b)
{

    return -1;
}
int xorTwoInt(int a, int b)
{
    return -1;
}
int rightMove(int a, int number)
{
    return -1;
}
int leftMove(int a, int number)
{
    return -1;
}
uint32_t bit_set(uint32_t x, uint8_t n)
{
    return x|(UINT32_C(1)<<n);
}
uint32_t bit_clear(uint32_t x, uint8_t n)
{
    return (x&~(UINT32_C(1)<<n));
}
uint32_t bit_toggle(uint32_t x, uint8_t n)
{
    return x^(UINT32_C(1)<<n);
}
uint8_t  bit_get(uint32_t x, uint8_t n)
{
    return  (x>>n)&1u;
}
uint8_t count_1(uint32_t x)
{
    uint8_t cnt = 0;
  while(x)
  {
    cnt++;
    x &= x-1;
  }
  return cnt;
}
bool is_power_of_two(uint32_t x)
{
     return x != 0 && (x & (x - 1)) == 0;
}