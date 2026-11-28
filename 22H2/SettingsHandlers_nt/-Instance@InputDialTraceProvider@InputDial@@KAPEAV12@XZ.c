/*
 * XREFs of ?Instance@InputDialTraceProvider@InputDial@@KAPEAV12@XZ @ 0x18018F324
 * Callers:
 *     ?InfoV_@InputDialTraceProvider@InputDial@@QEAAXPEBD0I0PEAD@Z @ 0x18018EF9C (-InfoV_@InputDialTraceProvider@InputDial@@QEAAXPEBD0I0PEAD@Z.c)
 *     ?OnErrorReported@InputDialTraceProvider@InputDial@@UEAAX_NAEBUFailureInfo@wil@@@Z @ 0x18018F160 (-OnErrorReported@InputDialTraceProvider@InputDial@@UEAAX_NAEBUFailureInfo@wil@@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18018F3FC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x1800015C0 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     atexit @ 0x180226438 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

struct InputDial::InputDialTraceProvider *InputDial::InputDialTraceProvider::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    Context = &qword_180350AD0;
    qword_180350AD0 = (__int64)&InputDial::InputDialTraceProvider::`vftable';
    qword_180350AE8 = &`InputDial::InputDialTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_a2004cb63247ae8f4d877f1cd9f10402_::_lambda_invoker_cdecl_);
    qword_180350AD8 = (__int64)qword_180350AE8;
    byte_180350AE0 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)qword_180350AE8);
    dword_180350AE4 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180350AD0 + 8))(&qword_180350AD0);
    InitOnceComplete(&`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper, 0, &qword_180350AD0);
  }
  return (struct InputDial::InputDialTraceProvider *)Context;
}
