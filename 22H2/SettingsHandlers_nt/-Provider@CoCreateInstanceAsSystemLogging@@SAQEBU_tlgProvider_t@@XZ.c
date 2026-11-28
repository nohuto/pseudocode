/*
 * XREFs of ?Provider@CoCreateInstanceAsSystemLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1801B7B0C
 * Callers:
 *     ?StopActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@MEAAXXZ @ 0x1801B7D00 (-StopActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@MEAAXXZ.c)
 *     ?StartActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ @ 0x1801B80E0 (-StartActivity@CoCreateInstanceAsSystem@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ.c)
 *     ??1?$ActivityData@VCoCreateInstanceAsSystemLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801B8270 (--1-$ActivityData@VCoCreateInstanceAsSystemLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$A.c)
 *     CoCreateCOMTaskServerObject @ 0x1801B8698 (CoCreateCOMTaskServerObject.c)
 *     ?NotifyFailure@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1801B8B90 (-NotifyFailure@-$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRe.c)
 *     ?Stop@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801B8F1C (-Stop@-$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x1800015C0 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     atexit @ 0x180226438 (atexit.c)
 *     InitOnceComplete_0 @ 0x180227096 (InitOnceComplete_0.c)
 *     InitOnceBeginInitialize_0 @ 0x1802270A2 (InitOnceBeginInitialize_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

const struct _tlgProvider_t *CoCreateInstanceAsSystemLogging::Provider(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize_0(&`CoCreateInstanceAsSystemLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    Context = &qword_180351780;
    qword_180351780 = (__int64)&CoCreateInstanceAsSystemLogging::`vftable';
    qword_180351798 = &`CoCreateInstanceAsSystemLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_dfe0dc155f0b4bf464ba5f4adc634e91_::_lambda_invoker_cdecl_);
    qword_180351788 = (__int64)qword_180351798;
    byte_180351790 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)qword_180351798);
    dword_180351794 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180351780 + 8))(&qword_180351780);
    InitOnceComplete_0(&`CoCreateInstanceAsSystemLogging::Instance'::`2'::wrapper, 0, &qword_180351780);
  }
  return (const struct _tlgProvider_t *)*((_QWORD *)Context + 1);
}
