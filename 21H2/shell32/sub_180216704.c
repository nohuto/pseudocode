/*
 * XREFs of sub_180216704 @ 0x180216704
 * Callers:
 *     sub_180105504 @ 0x180105504 (sub_180105504.c)
 *     sub_180216528 @ 0x180216528 (sub_180216528.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_180216704(__int64 a1, unsigned __int64 a2, unsigned __int8 a3)
{
  if ( a2 > 2 )
    memset((void *)(a1 + 2), a3, a2 - 2);
  return 0LL;
}
