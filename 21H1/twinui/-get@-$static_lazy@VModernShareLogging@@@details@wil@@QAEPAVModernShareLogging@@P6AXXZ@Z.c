/*
 * XREFs of ?get@?$static_lazy@VModernShareLogging@@@details@wil@@QAEPAVModernShareLogging@@P6AXXZ@Z @ 0x103803B6
 * Callers:
 *     ?NotifyFailure@?$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UAE_NABUFailureInfo@2@@Z @ 0x1037D950 (-NotifyFailure@-$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?PickerUIRendered@ModernShareFlow@ModernShareTelemetry@@QAEXXZ @ 0x1037DF26 (-PickerUIRendered@ModernShareFlow@ModernShareTelemetry@@QAEXXZ.c)
 *     ?Provider@ModernShareLogging@@SGQBU_tlgProvider_t@@XZ @ 0x1037DF6B (-Provider@ModernShareLogging@@SGQBU_tlgProvider_t@@XZ.c)
 *     ?StopActivity@ModernShareFlow@ModernShareTelemetry@@MAEXXZ @ 0x1037E0D0 (-StopActivity@ModernShareFlow@ModernShareTelemetry@@MAEXXZ.c)
 *     ?StoreLinkActivated@ModernShareFlow@ModernShareTelemetry@@QAEXXZ @ 0x1037E27E (-StoreLinkActivated@ModernShareFlow@ModernShareTelemetry@@QAEXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VModernShareLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10380424 (-reset@-$shared_object@V-$ActivityData@VModernShareLogging@@U_TlgReflectorTag_Param0IsProviderTy.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ @ 0x1009D921 (--1Completer@-$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ.c)
 *     ??0TraceLoggingProvider@wil@@IAE@XZ @ 0x100CF5F6 (--0TraceLoggingProvider@wil@@IAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<ModernShareLogging>::get(void (__cdecl *a1)())
{
  LPINIT_ONCE v2[2]; // [esp+4h] [ebp-10h] BYREF
  BOOL fPending; // [esp+Ch] [ebp-8h] BYREF
  LPVOID Context; // [esp+10h] [ebp-4h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`ModernShareLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v2[0] = &`ModernShareLogging::Instance'::`2'::wrapper;
    Context = dword_10440474;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)dword_10440474);
    dword_10440474[0] = &ImmersiveIconsLogging::`vftable';
    dword_10440484 = (int)&`ModernShareLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<WindowMessageServiceLogging>::Completer::~Completer(v2);
  }
  return Context;
}
