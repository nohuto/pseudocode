/*
 * XREFs of ?get@?$static_lazy@VSettingsAppLogging@@@details@wil@@QAEPAVSettingsAppLogging@@P6AXXZ@Z @ 0x102820E2
 * Callers:
 *     ??$HotKeyActivation@AAW4HotKey@SettingsPaneTelemetry@@@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QAEXAAW4HotKey@2@@Z @ 0x1027AB05 (--$HotKeyActivation@AAW4HotKey@SettingsPaneTelemetry@@@SettingsAppHotkey@SettingsAppActivityTele.c)
 *     ??1SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QAE@XZ @ 0x1027AC6B (--1SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QAE@XZ.c)
 *     ?NotifyFailure@?$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UAE_NABUFailureInfo@2@@Z @ 0x1027AE60 (-NotifyFailure@-$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?StartActivity@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QAEXXZ @ 0x1027B0B2 (-StartActivity@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1027B161 (-Stop@-$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?StopActivity@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@MAEXXZ @ 0x1027B240 (-StopActivity@SettingsAppHotkey@SettingsAppActivityTelemetry@SettingsPaneTelemetry@@MAEXXZ.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AAEJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x10280C37 (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AAEJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VSettingsAppLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x1028214A (-reset@-$shared_object@V-$ActivityData@VSettingsAppLogging@@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$ActivityData@VSettingsAppLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@QAEXXZ @ 0x102821B1 (-zInternalStart@-$_TlgActivityBase@V-$ActivityData@VSettingsAppLogging@@U_TlgReflectorTag_Param0.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ @ 0x1009D921 (--1Completer@-$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<SettingsAppLogging>::get(void (__cdecl *a1)())
{
  LPINIT_ONCE v2[2]; // [esp+4h] [ebp-10h] BYREF
  BOOL fPending; // [esp+Ch] [ebp-8h] BYREF
  LPVOID Context; // [esp+10h] [ebp-4h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(
         (LPINIT_ONCE)&OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwnersCS.SpinCount,
         0,
         &fPending,
         &Context)
    && fPending )
  {
    v2[0] = (LPINIT_ONCE)&OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwnersCS.SpinCount;
    Context = (char *)&OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwnersCS.SpinCount + 4;
    HIDWORD(OwnedHWinEventHook<GamingOverlayExperienceManager>::m_eventHookOwnersCS.SpinCount) = &ImmersiveIconsLogging::`vftable';
    dword_10440280 = (int)&`SettingsAppLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<WindowMessageServiceLogging>::Completer::~Completer(v2);
  }
  return Context;
}
