/*
 * XREFs of WPP_SF_qiiiiDi @ 0x1C0049F00
 * Callers:
 *     NtfsScrubDataInternal @ 0x1C02227E0 (NtfsScrubDataInternal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qiiiiDi(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_bf1a8097143337e15755108ba9b6d3da_Traceguids);
}
