/*
 * XREFs of ??4?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEAAV01@$$QAV01@@Z @ 0x100E9CC5
 * Callers:
 *     ??4TMCSwitchMode@TabletModeControllerTelemetry@@QAEAAV01@$$QAV01@@Z @ 0x100FD9D3 (--4TMCSwitchMode@TabletModeControllerTelemetry@@QAEAAV01@$$QAV01@@Z.c)
 *     ??4EnterCompactOverlayModeForView@OverlayModeTelemetry@@QAEAAV01@$$QAV01@@Z @ 0x101EA56A (--4EnterCompactOverlayModeForView@OverlayModeTelemetry@@QAEAAV01@$$QAV01@@Z.c)
 *     ??4EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QAEAAV012@$$QAV012@@Z @ 0x1023C573 (--4EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QAEAAV012@$$QAV012@@.c)
 *     ??4HandlingInvocation@BackTelemetry@@QAEAAV01@$$QAV01@@Z @ 0x103812A6 (--4HandlingInvocation@BackTelemetry@@QAEAAV01@$$QAV01@@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?SetWatching@ThreadFailureCallbackHolder@details@wil@@QAEX_N@Z @ 0x100E9D3D (-SetWatching@ThreadFailureCallbackHolder@details@wil@@QAEX_N@Z.c)
 *     ??4?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEAAV012@$$QAV012@@Z @ 0x100E9D60 (--4-$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@-$Acti.c)
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10124893 (-reset@-$shared_object@V-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProvi.c)
 */

_DWORD *__thiscall wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
        _DWORD *this,
        _DWORD *a2)
{
  int v3; // eax
  _DWORD *v4; // eax
  bool v5; // zf

  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType>::operator=(a2 + 7);
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(this + 46);
  this[46] = a2[46];
  a2[46] = 0;
  v3 = this[46];
  if ( v3 )
    v4 = (_DWORD *)(v3 + 4);
  else
    v4 = this + 7;
  this[6] = v4;
  this[5] = v4 + 10;
  wil::details::ThreadFailureCallbackHolder::SetWatching(
    (wil::details::ThreadFailureCallbackHolder *)(this + 1),
    a2[4] != 0);
  v5 = a2[4] == 0;
  a2[6] = a2 + 7;
  if ( !v5 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a2 + 1));
  return this;
}
