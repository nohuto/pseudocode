/*
 * XREFs of sub_18043C078 @ 0x18043C078
 * Callers:
 *     sub_18016191A @ 0x18016191A (sub_18016191A.c)
 * Callees:
 *     sub_180067F20 @ 0x180067F20 (sub_180067F20.c)
 */

__int64 __fastcall sub_18043C078(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180067F20(result);
  }
  return result;
}
