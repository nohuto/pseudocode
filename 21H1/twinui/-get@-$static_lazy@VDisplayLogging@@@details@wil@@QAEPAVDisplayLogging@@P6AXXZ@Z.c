/*
 * XREFs of ?get@?$static_lazy@VDisplayLogging@@@details@wil@@QAEPAVDisplayLogging@@P6AXXZ@Z @ 0x10404CB8
 * Callers:
 *     ?NotifyFailure@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UAE_NABUFailureInfo@2@@Z @ 0x10402680 (-NotifyFailure@-$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Provider@DisplayLogging@@SGQBU_tlgProvider_t@@XZ @ 0x10402AD3 (-Provider@DisplayLogging@@SGQBU_tlgProvider_t@@XZ.c)
 *     ?StartActivity@TopologyChangeActivity@DisplayTelemetry@@QAEXXZ @ 0x10402CD0 (-StartActivity@TopologyChangeActivity@DisplayTelemetry@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x10402D49 (-Stop@-$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?StopActivity@TopologyChangeActivity@DisplayTelemetry@@MAEXXZ @ 0x10402E30 (-StopActivity@TopologyChangeActivity@DisplayTelemetry@@MAEXXZ.c)
 *     ?TopologyChange@TopologyChangeActivity@DisplayTelemetry@@QAEXJW4DISPLAY_TOPOLOGY@@0W4TOPOLOGY_CHANGE_SOURCE@@@Z @ 0x10402FBE (-TopologyChange@TopologyChangeActivity@DisplayTelemetry@@QAEXJW4DISPLAY_TOPOLOGY@@0W4TOPOLOGY_CH.c)
 *     ?reset@?$shared_object@V?$ActivityData@VDisplayLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10404D26 (-reset@-$shared_object@V-$ActivityData@VDisplayLogging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$ActivityData@VDisplayLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@QAEXXZ @ 0x104050C0 (-zInternalStart@-$_TlgActivityBase@V-$ActivityData@VDisplayLogging@@U_TlgReflectorTag_Param0IsPr.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ @ 0x1009D921 (--1Completer@-$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ.c)
 *     ??0TraceLoggingProvider@wil@@IAE@XZ @ 0x100CF5F6 (--0TraceLoggingProvider@wil@@IAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<DisplayLogging>::get(void (__cdecl *a1)())
{
  LPINIT_ONCE v2[2]; // [esp+4h] [ebp-10h] BYREF
  BOOL fPending; // [esp+Ch] [ebp-8h] BYREF
  LPVOID Context; // [esp+10h] [ebp-4h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`DisplayLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v2[0] = &`DisplayLogging::Instance'::`2'::wrapper;
    Context = &dword_10440680;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)&dword_10440680);
    dword_10440680 = &ImmersiveIconsLogging::`vftable';
    dword_10440690 = (int)&`DisplayLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<WindowMessageServiceLogging>::Completer::~Completer(v2);
  }
  return Context;
}
