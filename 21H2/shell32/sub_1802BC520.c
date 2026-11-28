/*
 * XREFs of sub_1802BC520 @ 0x1802BC520
 * Callers:
 *     sub_180157310 @ 0x180157310 (sub_180157310.c)
 *     sub_1802BAD40 @ 0x1802BAD40 (sub_1802BAD40.c)
 * Callees:
 *     sub_1802BAA84 @ 0x1802BAA84 (sub_1802BAA84.c)
 */

__int64 __fastcall sub_1802BC520(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 && a1 )
    sub_1802BAA84((char *)a1);
  return v1;
}
