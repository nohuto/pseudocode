/*
 * XREFs of sub_1802BA9E4 @ 0x1802BA9E4
 * Callers:
 *     sub_1802BAA2C @ 0x1802BAA2C (sub_1802BAA2C.c)
 *     sub_1802BAB44 @ 0x1802BAB44 (sub_1802BAB44.c)
 * Callees:
 *     sub_1802BC550 @ 0x1802BC550 (sub_1802BC550.c)
 */

__int64 __fastcall sub_1802BA9E4(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return sub_1802BC550(result);
  return result;
}
