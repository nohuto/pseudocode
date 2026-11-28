/*
 * XREFs of ?get@?$static_lazy@VAppCloselogging@@@details@wil@@QAEPAVAppCloselogging@@P6AXXZ@Z @ 0x1009D8B1
 * Callers:
 *     ?StartActivity@ShellAppCrusherCloseApp@AppCloseTelemetry@@QAEXK@Z @ 0x1009D77A (-StartActivity@ShellAppCrusherCloseApp@AppCloseTelemetry@@QAEXK@Z.c)
 *     ?zInternalStart@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x1009D7C7 (-zInternalStart@-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ?Stop@ShellAppCrusherCloseApp@AppCloseTelemetry@@QAEXJ_N@Z @ 0x1009D84B (-Stop@ShellAppCrusherCloseApp@AppCloseTelemetry@@QAEXJ_N@Z.c)
 *     ?Destroy@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1009D9D3 (-Destroy@-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     _lambda_96485290c47c68055bc866f3e6b22fd7_::operator() @ 0x101B0BCD (_lambda_96485290c47c68055bc866f3e6b22fd7_--operator().c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VAppCloselogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x101B1092 (--_GRefAndObject@-$shared_object@V-$ActivityData@VAppCloselogging@@U_TlgReflectorTag_Param0IsPro.c)
 *     ?NotifyFailure@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UAE_NABUFailureInfo@2@@Z @ 0x101B1E50 (-NotifyFailure@-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?Provider@AppCloselogging@@SGQBU_tlgProvider_t@@XZ @ 0x101B21BA (-Provider@AppCloselogging@@SGQBU_tlgProvider_t@@XZ.c)
 *     ?StartActivity@ShellConfirmCloseRequest@AppCloseTelemetry@@QAEXK@Z @ 0x101B2849 (-StartActivity@ShellConfirmCloseRequest@AppCloseTelemetry@@QAEXK@Z.c)
 *     ?Stop@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x101B28CF (-Stop@-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?StopActivity@ShellAppCrusherCloseApp@AppCloseTelemetry@@MAEXXZ @ 0x101B29B0 (-StopActivity@ShellAppCrusherCloseApp@AppCloseTelemetry@@MAEXXZ.c)
 *     ?StopActivity@ShellConfirmCloseRequest@AppCloseTelemetry@@MAEXXZ @ 0x101B2B30 (-StopActivity@ShellConfirmCloseRequest@AppCloseTelemetry@@MAEXXZ.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ @ 0x1009D921 (--1Completer@-$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ.c)
 *     ??0TraceLoggingProvider@wil@@IAE@XZ @ 0x100CF5F6 (--0TraceLoggingProvider@wil@@IAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<AppCloselogging>::get(void (__cdecl *a1)())
{
  _DWORD v2[2]; // [esp+8h] [ebp-14h] BYREF
  BOOL fPending; // [esp+10h] [ebp-Ch] BYREF
  LPVOID Context; // [esp+14h] [ebp-8h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`AppCloselogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v2[0] = &`AppCloselogging::Instance'::`2'::wrapper;
    Context = dword_1043FC3C;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)dword_1043FC3C);
    dword_1043FC3C[0] = &ImmersiveIconsLogging::`vftable';
    dword_1043FC4C = (int)&`AppCloselogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<WindowMessageServiceLogging>::Completer::~Completer(v2);
  }
  return Context;
}
