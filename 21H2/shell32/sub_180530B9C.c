/*
 * XREFs of sub_180530B9C @ 0x180530B9C
 * Callers:
 *     sub_180530A54 @ 0x180530A54 (sub_180530A54.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180530B9C(signed int a1, __int64 a2, signed int a3, int a4, __int64 a5, int a6)
{
  if ( a1 <= a3 )
    a1 = a3;
  if ( a1 >= a3 )
  {
    a3 = a1;
    if ( a1 + a6 > a4 )
      return (unsigned int)(a4 - a6);
  }
  return (unsigned int)a3;
}
