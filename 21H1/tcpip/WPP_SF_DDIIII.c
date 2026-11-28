/*
 * XREFs of WPP_SF_DDIIII @ 0x1C01147D0
 * Callers:
 *     TcpMppEvaluateFootprint @ 0x1C011326C (TcpMppEvaluateFootprint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDIIII(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_4314b8bca122376374c09d0a80327c73_Traceguids);
}
