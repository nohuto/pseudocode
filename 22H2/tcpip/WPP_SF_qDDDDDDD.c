/*
 * XREFs of WPP_SF_qDDDDDDD @ 0x1C010E05C
 * Callers:
 *     TcpBwUpdateEre @ 0x1C0002624 (TcpBwUpdateEre.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDDDDDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_cb769c99dfbc39b18c1d99d5507a0f9b_Traceguids);
}
