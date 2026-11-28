/*
 * XREFs of WPP_SF_did @ 0x1C01BA1FC
 * Callers:
 *     HandleMessageSendFailure @ 0x1C01B9600 (HandleMessageSendFailure.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_did(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_2f22354c331733b41cad87a4b848065d_Traceguids);
}
