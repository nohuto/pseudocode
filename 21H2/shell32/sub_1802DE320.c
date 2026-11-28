/*
 * XREFs of sub_1802DE320 @ 0x1802DE320
 * Callers:
 *     sub_180157C10 @ 0x180157C10 (sub_180157C10.c)
 *     sub_1802DF428 @ 0x1802DF428 (sub_1802DF428.c)
 * Callees:
 *     sub_1802DCEC0 @ 0x1802DCEC0 (sub_1802DCEC0.c)
 */

__int64 __fastcall sub_1802DE320(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  if ( !v1 && a1 )
    sub_1802DCEC0((__int64 *)a1, 1);
  return v1;
}
