/*
 * XREFs of sub_1804D2374 @ 0x1804D2374
 * Callers:
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 *     sub_1804D2EA4 @ 0x1804D2EA4 (sub_1804D2EA4.c)
 * Callees:
 *     sub_180031680 @ 0x180031680 (sub_180031680.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 */

__int64 __fastcall sub_1804D2374(int a1)
{
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  result = sub_180031680(a1);
  if ( (int)result < 0 )
    return sub_180121B74((int)retaddr, 2016, (int)"shell\\shell32\\unicpp\\desktop.cpp", result);
  return result;
}
