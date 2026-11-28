/*
 * XREFs of sub_1802BEC58 @ 0x1802BEC58
 * Callers:
 *     sub_1802BE4F6 @ 0x1802BE4F6 (sub_1802BE4F6.c)
 * Callees:
 *     sub_1802C2110 @ 0x1802C2110 (sub_1802C2110.c)
 */

__int64 __fastcall sub_1802BEC58(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1802C2110(result);
  }
  return result;
}
