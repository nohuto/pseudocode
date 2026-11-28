/*
 * XREFs of sub_1803BE9A4 @ 0x1803BE9A4
 * Callers:
 *     sub_1800AC0B0 @ 0x1800AC0B0 (sub_1800AC0B0.c)
 *     sub_1803BEB78 @ 0x1803BEB78 (sub_1803BEB78.c)
 *     sub_1804B9E08 @ 0x1804B9E08 (sub_1804B9E08.c)
 * Callees:
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 */

__int64 __fastcall sub_1803BE9A4(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return sub_1800AB7BC(result);
  return result;
}
