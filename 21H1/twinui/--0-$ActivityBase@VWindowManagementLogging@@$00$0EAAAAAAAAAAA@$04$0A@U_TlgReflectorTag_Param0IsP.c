/*
 * XREFs of ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV01@@Z @ 0x100E98E5
 * Callers:
 *     ??4TMCSwitchMode@TabletModeControllerTelemetry@@QAEAAV01@$$QAV01@@Z @ 0x100FD9D3 (--4TMCSwitchMode@TabletModeControllerTelemetry@@QAEAAV01@$$QAV01@@Z.c)
 *     ??4EnterCompactOverlayModeForView@OverlayModeTelemetry@@QAEAAV01@$$QAV01@@Z @ 0x101EA56A (--4EnterCompactOverlayModeForView@OverlayModeTelemetry@@QAEAAV01@$$QAV01@@Z.c)
 *     ??4EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QAEAAV012@$$QAV012@@Z @ 0x1023C573 (--4EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QAEAAV012@$$QAV012@@.c)
 *     ??4HandlingInvocation@BackTelemetry@@QAEAAV01@$$QAV01@@Z @ 0x103812A6 (--4HandlingInvocation@BackTelemetry@@QAEAAV01@$$QAV01@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV01@_N@Z @ 0x100E9DF3 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorT_ea_100E9DF3.c)
 */

struct wil::details::IFailureCallback *__thiscall wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        struct wil::details::IFailureCallback *this,
        int a2)
{
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    this,
    a2,
    *(_DWORD *)(a2 + 16) != 0);
  *(_DWORD *)this = &wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  return this;
}
