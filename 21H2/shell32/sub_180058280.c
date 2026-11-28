/*
 * XREFs of sub_180058280 @ 0x180058280
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800582B0 @ 0x1800582B0 (sub_1800582B0.c)
 *     sub_18005832C @ 0x18005832C (sub_18005832C.c)
 */

__int64 __fastcall sub_180058280(__int64 a1, int a2)
{
  __int64 v2; // rcx

  v2 = a1 - 328;
  if ( a2 )
    sub_1800582B0(v2);
  else
    sub_18005832C(v2, 1LL);
  return 0LL;
}
