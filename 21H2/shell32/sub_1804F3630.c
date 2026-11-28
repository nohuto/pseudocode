/*
 * XREFs of sub_1804F3630 @ 0x1804F3630
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804F26A8 @ 0x1804F26A8 (sub_1804F26A8.c)
 */

__int64 __fastcall sub_1804F3630(__int64 a1, int a2)
{
  __int64 v3; // rcx

  if ( !a2 )
  {
    v3 = a1 - 208;
    if ( !a1 )
      v3 = 64LL;
    sub_1804F26A8(v3);
  }
  return 0LL;
}
