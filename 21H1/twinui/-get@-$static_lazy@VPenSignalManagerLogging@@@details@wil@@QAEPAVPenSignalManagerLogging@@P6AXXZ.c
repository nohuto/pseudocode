/*
 * XREFs of ?get@?$static_lazy@VPenSignalManagerLogging@@@details@wil@@QAEPAVPenSignalManagerLogging@@P6AXXZ@Z @ 0x1035496C
 * Callers:
 *     ??1PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@QAE@XZ @ 0x10353659 (--1PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@QAE@XZ.c)
 *     ?LaunchUri@PenSignalManagerImpl@@AAEJPBG0@Z @ 0x10353DE4 (-LaunchUri@PenSignalManagerImpl@@AAEJPBG0@Z.c)
 *     ?NotifyFailure@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UAE_NABUFailureInfo@2@@Z @ 0x103542E0 (-NotifyFailure@-$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgRefl.c)
 *     ?PenAttached@PenSignalManagerTelemetry@@SGXXZ @ 0x10354532 (-PenAttached@PenSignalManagerTelemetry@@SGXXZ.c)
 *     ?PenDetached@PenSignalManagerTelemetry@@SGXXZ @ 0x10354589 (-PenDetached@PenSignalManagerTelemetry@@SGXXZ.c)
 *     ?PenSignalManager_FREApp_Tips_Launched@PenSignalManagerTelemetry@@SGXXZ @ 0x103545D6 (-PenSignalManager_FREApp_Tips_Launched@PenSignalManagerTelemetry@@SGXXZ.c)
 *     ?StartActivity@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@QAEXPBG@Z @ 0x10354623 (-StartActivity@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@QAEXPBG@Z.c)
 *     ?Stop@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x103546DF (-Stop@-$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_.c)
 *     ?StopActivity@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@MAEXXZ @ 0x103547B0 (-StopActivity@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@MAEXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VPenSignalManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10354B99 (-reset@-$shared_object@V-$ActivityData@VPenSignalManagerLogging@@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$ActivityData@VPenSignalManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@QAEXXZ @ 0x10354C00 (-zInternalStart@-$_TlgActivityBase@V-$ActivityData@VPenSignalManagerLogging@@U_TlgReflectorTag_P.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ @ 0x1009D921 (--1Completer@-$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<PenSignalManagerLogging>::get(void (__cdecl *a1)())
{
  LPINIT_ONCE v2[2]; // [esp+4h] [ebp-10h] BYREF
  BOOL fPending; // [esp+Ch] [ebp-8h] BYREF
  LPVOID Context; // [esp+10h] [ebp-4h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`PenSignalManagerLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v2[0] = &`PenSignalManagerLogging::Instance'::`2'::wrapper;
    Context = &dword_1043FF1C;
    dword_1043FF1C = (int)&ImmersiveIconsLogging::`vftable';
    dword_1043FF2C = (int)&`PenSignalManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<WindowMessageServiceLogging>::Completer::~Completer(v2);
  }
  return Context;
}
