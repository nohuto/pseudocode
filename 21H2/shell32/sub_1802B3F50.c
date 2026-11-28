/*
 * XREFs of sub_1802B3F50 @ 0x1802B3F50
 * Callers:
 *     sub_1802B1950 @ 0x1802B1950 (sub_1802B1950.c)
 *     sub_1802B3C64 @ 0x1802B3C64 (sub_1802B3C64.c)
 *     sub_1802B3DDC @ 0x1802B3DDC (sub_1802B3DDC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802B3F50(__int64 a1, __int64 a2, int a3, BYTE *a4)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a3 >= 0 )
  {
    if ( a3 <= 1 )
    {
      return 0LL;
    }
    else if ( a3 == 2 )
    {
      return sub_1802B3F90(a2, a4);
    }
    else if ( a3 == 3 )
    {
      return sub_1802B37E4(a2, a4);
    }
  }
  return result;
}
