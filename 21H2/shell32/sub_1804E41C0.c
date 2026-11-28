/*
 * XREFs of sub_1804E41C0 @ 0x1804E41C0
 * Callers:
 *     sub_1804E4E0C @ 0x1804E4E0C (sub_1804E4E0C.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1804E4B40 @ 0x1804E4B40 (sub_1804E4B40.c)
 */

__int64 __fastcall sub_1804E41C0(__int64 a1, _WORD *a2, unsigned int a3, unsigned int a4)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 && a3 )
  {
    *a2 = 0;
    if ( a4 <= 1 )
    {
      return sub_180092E30(a2, a3, a1 + 44);
    }
    else if ( a4 == 2 )
    {
      return sub_1804E4B40(a1, 0, a3, 2, (__int64)a2, a3);
    }
  }
  return result;
}
