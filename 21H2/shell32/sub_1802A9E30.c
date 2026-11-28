/*
 * XREFs of sub_1802A9E30 @ 0x1802A9E30
 * Callers:
 *     sub_180157030 @ 0x180157030 (sub_180157030.c)
 *     sub_180157040 @ 0x180157040 (sub_180157040.c)
 *     sub_1802A9E5C @ 0x1802A9E5C (sub_1802A9E5C.c)
 * Callees:
 *     sub_1802A9640 @ 0x1802A9640 (sub_1802A9640.c)
 */

__int64 __fastcall sub_1802A9E30(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  if ( !v1 && a1 )
    sub_1802A9640((__int64 *)a1);
  return v1;
}
