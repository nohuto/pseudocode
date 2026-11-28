/*
 * XREFs of sub_1800D4530 @ 0x1800D4530
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D4604 @ 0x1800D4604 (sub_1800D4604.c)
 */

__int64 __fastcall sub_1800D4530(__int64 a1, int a2, __int64 a3, __int64 a4, int a5, int a6, __int64 a7)
{
  unsigned int v7; // ebx

  v7 = 0;
  if ( a7 )
  {
    *(_OWORD *)a7 = 0LL;
    *(_QWORD *)(a7 + 16) = 0LL;
  }
  if ( a2 == 199 )
    sub_1800D4604(a1 - 232);
  else
    return (unsigned int)-2147024809;
  return v7;
}
