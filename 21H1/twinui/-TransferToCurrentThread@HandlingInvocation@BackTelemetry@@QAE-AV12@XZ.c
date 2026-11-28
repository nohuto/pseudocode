/*
 * XREFs of ?TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QAE?AV12@XZ @ 0x10382865
 * Callers:
 *     ?InAppBackResult@BackTracker@@UAGJPAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x10381AC0 (-InAppBackResult@BackTracker@@UAGJPAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 *     ?InvokeSystemBack@BackTracker@@AAEJXZ @ 0x1038211B (-InvokeSystemBack@BackTracker@@AAEJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV01@_N@Z @ 0x100E9DF3 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorT_ea_100E9DF3.c)
 */

struct wil::details::IFailureCallback *__thiscall BackTelemetry::HandlingInvocation::TransferToCurrentThread(
        int this,
        struct wil::details::IFailureCallback *a2)
{
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    a2,
    (_DWORD *)this,
    **(_DWORD **)(this + 24) == 1);
  *(_DWORD *)a2 = &BackTelemetry::HandlingInvocation::`vftable';
  return a2;
}
