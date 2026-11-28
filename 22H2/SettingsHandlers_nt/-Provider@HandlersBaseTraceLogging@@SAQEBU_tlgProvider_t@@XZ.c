/*
 * XREFs of ?Provider@HandlersBaseTraceLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x180108EE4
 * Callers:
 *     ?StartActivity@LaunchCplByExecutableActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z @ 0x18010850C (-StartActivity@LaunchCplByExecutableActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z.c)
 *     ?NotifyFailure@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180108680 (-NotifyFailure@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     ?StopActivity@LaunchCplByExecutableActivity@HandlersBaseTelemetry@@MEAAXXZ @ 0x1801089E0 (-StopActivity@LaunchCplByExecutableActivity@HandlersBaseTelemetry@@MEAAXXZ.c)
 *     ??1?$ActivityData@VHandlersBaseTraceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180108CC4 (--1-$ActivityData@VHandlersBaseTraceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activity.c)
 *     ?Stop@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180108FC0 (-Stop@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?StartActivity@LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z @ 0x180171350 (-StartActivity@LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z.c)
 *     ?StopActivity@LaunchCplByNameActivity@HandlersBaseTelemetry@@MEAAXXZ @ 0x1801714D0 (-StopActivity@LaunchCplByNameActivity@HandlersBaseTelemetry@@MEAAXXZ.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x1800015C0 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     atexit @ 0x180226438 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

const struct _tlgProvider_t *HandlersBaseTraceLogging::Provider(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`HandlersBaseTraceLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    Context = &qword_180344270;
    qword_180344270 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_180344288 = &`HandlersBaseTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_80d51c76d626146e65831335f15f7046_::_lambda_invoker_cdecl_);
    qword_180344278 = (__int64)qword_180344288;
    byte_180344280 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)qword_180344288);
    dword_180344284 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180344270 + 8))(&qword_180344270);
    InitOnceComplete(&`HandlersBaseTraceLogging::Instance'::`2'::wrapper, 0, &qword_180344270);
  }
  return (const struct _tlgProvider_t *)*((_QWORD *)Context + 1);
}
