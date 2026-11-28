/*
 * XREFs of ?get@?$static_lazy@VMTCUITelemetry@@@details@wil@@QAEPAVMTCUITelemetry@@P6AXXZ@Z @ 0x103C2B4A
 * Callers:
 *     ??$HardwareKeyPressed@AAK_NAA_N@MTCUITelemetry@@SGXAAK$$QA_NAA_N@Z @ 0x103BFC65 (--$HardwareKeyPressed@AAK_NAA_N@MTCUITelemetry@@SGXAAK$$QA_NAA_N@Z.c)
 *     ??$Set_isAudioFlyout@_N@MTCUITelemetry@@SGX$$QA_N@Z @ 0x103BFD4B (--$Set_isAudioFlyout@_N@MTCUITelemetry@@SGX$$QA_N@Z.c)
 *     ??$MTCUIButtonPressedEvent@W4Telemetry_MTCUIButtons@MTCUITelemetry@@@MTCUITelemetry@@SGX$$QAW4Telemetry_MTCUIButtons@0@@Z @ 0x103C3B5D (--$MTCUIButtonPressedEvent@W4Telemetry_MTCUIButtons@MTCUITelemetry@@@MTCUITelemetry@@SGX$$QAW4Te.c)
 *     ??$MTCUIDisappeared@$$V@MTCUITelemetry@@SGXXZ @ 0x103C3B98 (--$MTCUIDisappeared@$$V@MTCUITelemetry@@SGXXZ.c)
 *     ??$MTCUIShown@AAK@MTCUITelemetry@@SGXAAK@Z @ 0x103C3BCE (--$MTCUIShown@AAK@MTCUITelemetry@@SGXAAK@Z.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IAE@XZ @ 0x100CF5F6 (--0TraceLoggingProvider@wil@@IAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 *     ??1Completer@?$static_lazy@VMTCUITelemetry@@@details@wil@@QAE@XZ @ 0x103C0116 (--1Completer@-$static_lazy@VMTCUITelemetry@@@details@wil@@QAE@XZ.c)
 */

LPVOID __stdcall wil::details::static_lazy<MTCUITelemetry>::get(void (__cdecl *a1)())
{
  _DWORD v2[2]; // [esp+4h] [ebp-10h] BYREF
  BOOL fPending; // [esp+Ch] [ebp-8h] BYREF
  LPVOID Context; // [esp+10h] [ebp-4h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`MTCUITelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v2[0] = &`MTCUITelemetry::Instance'::`2'::wrapper;
    Context = dword_1043FFF8;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)dword_1043FFF8);
    dword_1043FFF8[0] = &ImmersiveIconsLogging::`vftable';
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<MTCUITelemetry>::Completer::~Completer((int)v2);
  }
  return Context;
}
