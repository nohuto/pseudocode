/*
 * XREFs of WPP_SF_DiD @ 0x1C00499E0
 * Callers:
 *     NtfsScrubData @ 0x1C0221524 (NtfsScrubData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DiD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_bf1a8097143337e15755108ba9b6d3da_Traceguids);
}
