/*
 * XREFs of sub_18013F700 @ 0x18013F700
 * Callers:
 *     sub_18013BC4C @ 0x18013BC4C (sub_18013BC4C.c)
 *     ?dtor$1@?0???1_CancellationTokenState@details@Concurrency@@UEAA@XZ@4HA @ 0x18013F005 (-dtor$1@-0---1_CancellationTokenState@details@Concurrency@@UEAA@XZ@4HA.c)
 * Callees:
 *     sub_180144854 @ 0x180144854 (sub_180144854.c)
 */

__int64 __fastcall sub_18013F700(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
    result = sub_180144854(v2);
  *a1 = 0LL;
  return result;
}
