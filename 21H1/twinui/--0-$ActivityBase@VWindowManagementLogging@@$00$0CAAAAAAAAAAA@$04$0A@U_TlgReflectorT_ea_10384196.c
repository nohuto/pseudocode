/*
 * XREFs of ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV01@@Z @ 0x10384196
 * Callers:
 *     ??4InAppBackInvocation@BackTelemetry@@QAEAAV01@$$QAV01@@Z @ 0x103844AE (--4InAppBackInvocation@BackTelemetry@@QAEAAV01@$$QAV01@@Z.c)
 *     ??4WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QAEAAV01@$$QAV01@@Z @ 0x10389B49 (--4WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QAEAAV01@$$QAV01@@Z.c)
 *     ??4TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QAEAAV01@$$QAV01@@Z @ 0x103BA58F (--4TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QAEAAV01@$$QAV01@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV01@_N@Z @ 0x103841BF (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorT_ea_103841BF.c)
 */

struct wil::details::IFailureCallback *__thiscall wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
        struct wil::details::IFailureCallback *this,
        int a2)
{
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    this,
    a2,
    *(_DWORD *)(a2 + 16) != 0);
  *(_DWORD *)this = &wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  return this;
}
