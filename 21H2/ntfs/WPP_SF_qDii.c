/*
 * XREFs of WPP_SF_qDii @ 0x1C005FA30
 * Callers:
 *     NtfsPostVcbIsCorrupt @ 0x1C005F52C (NtfsPostVcbIsCorrupt.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDii(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_c8f8a70836103e6cfcb42893579184a2_Traceguids);
}
