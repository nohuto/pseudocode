/*
 * XREFs of sub_1802BAA08 @ 0x1802BAA08
 * Callers:
 *     sub_1802BC6A0 @ 0x1802BC6A0 (sub_1802BC6A0.c)
 * Callees:
 *     sub_1802BC4E0 @ 0x1802BC4E0 (sub_1802BC4E0.c)
 */

__int64 __fastcall sub_1802BAA08(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return sub_1802BC4E0(result);
  return result;
}
