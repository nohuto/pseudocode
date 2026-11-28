/*
 * XREFs of sub_1802BEC34 @ 0x1802BEC34
 * Callers:
 *     sub_1802BE5EC @ 0x1802BE5EC (sub_1802BE5EC.c)
 * Callees:
 *     sub_1802C2080 @ 0x1802C2080 (sub_1802C2080.c)
 */

__int64 __fastcall sub_1802BEC34(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1802C2080(result);
  }
  return result;
}
