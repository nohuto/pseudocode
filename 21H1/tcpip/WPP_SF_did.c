/*
 * XREFs of WPP_SF_did @ 0x1C01B9B58
 * Callers:
 *     HandleMessageSendFailure @ 0x1C01B8F64 (HandleMessageSendFailure.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_did(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_ac8b62d4254a334b4d08bba9079ab535_Traceguids);
}
