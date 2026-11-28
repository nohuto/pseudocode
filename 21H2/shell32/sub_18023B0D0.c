/*
 * XREFs of sub_18023B0D0 @ 0x18023B0D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180236F88 @ 0x180236F88 (sub_180236F88.c)
 *     sub_18023AF4C @ 0x18023AF4C (sub_18023AF4C.c)
 */

__int64 __fastcall sub_18023B0D0(volatile signed __int32 *a1)
{
  if ( a1 )
  {
    sub_18023AF4C((__int64)a1);
    sub_180236F88(a1);
  }
  return 0LL;
}
