/*
 * XREFs of sub_180032D40 @ 0x180032D40
 * Callers:
 *     sub_180032CD0 @ 0x180032CD0 (sub_180032CD0.c)
 *     sub_1805066E0 @ 0x1805066E0 (sub_1805066E0.c)
 * Callees:
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 */

__int64 __fastcall sub_180032D40(void **a1)
{
  __int64 result; // rax
  void *v3; // rcx

  result = 1LL;
  v3 = *a1;
  if ( v3 )
  {
    result = sub_1800C5110(v3);
    *a1 = 0LL;
  }
  return result;
}
