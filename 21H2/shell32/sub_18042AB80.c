/*
 * XREFs of sub_18042AB80 @ 0x18042AB80
 * Callers:
 *     sub_18000DA40 @ 0x18000DA40 (sub_18000DA40.c)
 *     sub_1803591C0 @ 0x1803591C0 (sub_1803591C0.c)
 * Callees:
 *     sub_18042B2C0 @ 0x18042B2C0 (sub_18042B2C0.c)
 */

unsigned int __fastcall sub_18042AB80(__int64 a1, char a2, int a3, __int64 a4)
{
  unsigned int result; // eax

  if ( (a2 & 0x10) != 0 )
    result = 43536;
  else
    result = sub_18042B2C0(*(unsigned int *)(a1 + 144), a4) | 0x8800;
  if ( a3 )
    return result & 0xFFFB7BFF | 0x400;
  return result;
}
