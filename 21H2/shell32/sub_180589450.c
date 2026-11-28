/*
 * XREFs of sub_180589450 @ 0x180589450
 * Callers:
 *     sub_1800D1420 @ 0x1800D1420 (sub_1800D1420.c)
 * Callees:
 *     sub_180589E08 @ 0x180589E08 (sub_180589E08.c)
 */

__int64 __fastcall sub_180589450(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return sub_180589E08(result);
  return result;
}
