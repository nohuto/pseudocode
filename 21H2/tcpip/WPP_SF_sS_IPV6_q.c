/*
 * XREFs of WPP_SF_sS_IPV6_q @ 0x1C0136EB4
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x1C0061808 (WfpAlepAuthorizeConnect.c)
 *     WfpAleLogEndpointNrtRecordInfo @ 0x1C0137774 (WfpAleLogEndpointNrtRecordInfo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sS_IPV6_q(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rax

  if ( a5 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)(a5 + 2 * v5) );
  }
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_e675aa32cfe734063949331e7cbc9d44_Traceguids);
}
