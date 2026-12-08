#ifndef BIT_OPTION_H
#define  BIT_OPTION_H
#include<stdint.h>
#include<stdbool.h>
/*
<stdint.h>：uint8_t、uint16_t、uint32_t、int32_t
位运算：& | ^ ~ << >>
有符号数右移是算术移位还是逻辑移位，取决于实现，所以位运算尽量用无符号数
十六进制书写习惯，如0x01u
*/
//按位运算只能作用与整型操作数,即char, short, int, long,
int andTwoInt(int a,int b);//按位与运算
int orTwoInt(int a,int b);//按位或运算
int xorTwoInt(int a,int b);//按位异或运算
int rightMove(int a,int number);//右移
int leftMove(int a,int number);//左移位

uint32_t bit_set(uint32_t x, uint8_t n);     // 第n位置1
uint32_t bit_clear(uint32_t x, uint8_t n);   // 第n位清0
uint32_t bit_toggle(uint32_t x, uint8_t n);  // 第n位翻转
uint8_t  bit_get(uint32_t x, uint8_t n);     // 读第n位
uint8_t count_1(uint32_t x);                //统计位1个数
bool is_power_of_two(uint32_t x);//判断一个数是不是2的幂,需要 <stdbool.h>
#endif
