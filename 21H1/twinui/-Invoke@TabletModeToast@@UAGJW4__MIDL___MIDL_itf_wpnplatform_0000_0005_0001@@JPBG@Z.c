/*
 * XREFs of ?Invoke@TabletModeToast@@UAGJW4__MIDL___MIDL_itf_wpnplatform_0000_0005_0001@@JPBG@Z @ 0x10151220
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x100F4663 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x10386EBD (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??1TMCPrompt@TabletModeControllerTelemetry@@QAE@XZ @ 0x103B5CF4 (--1TMCPrompt@TabletModeControllerTelemetry@@QAE@XZ.c)
 *     ?StartActivity@TMCPrompt@TabletModeControllerTelemetry@@QAEXHH@Z @ 0x103B6AB8 (-StartActivity@TMCPrompt@TabletModeControllerTelemetry@@QAEXHH@Z.c)
 */

int __thiscall TabletModeToast::Invoke(void *this, int a2, int a3, int a4, int a5)
{
  _DWORD v6[47]; // [esp+0h] [ebp-C0h] BYREF

  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v6,
    (int)"TMCPrompt",
    (int)this);
  v6[0] = &TabletModeControllerTelemetry::TMCPrompt::`vftable';
  TabletModeControllerTelemetry::TMCPrompt::StartActivity(
    (TabletModeControllerTelemetry::TMCPrompt *)v6,
    *(_DWORD *)(a2 + 28),
    a3);
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(0);
  TabletModeControllerTelemetry::TMCPrompt::~TMCPrompt((TabletModeControllerTelemetry::TMCPrompt *)v6);
  return 0;
}
