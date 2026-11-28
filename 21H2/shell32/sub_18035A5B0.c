/*
 * XREFs of sub_18035A5B0 @ 0x18035A5B0
 * Callers:
 *     sub_1801593C0 @ 0x1801593C0 (sub_1801593C0.c)
 *     sub_18035C940 @ 0x18035C940 (sub_18035C940.c)
 * Callees:
 *     sub_1803596F0 @ 0x1803596F0 (sub_1803596F0.c)
 */

__int64 __fastcall sub_18035A5B0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  if ( !v1 && a1 )
    sub_1803596F0((__int64 *)a1, 1);
  return v1;
}
