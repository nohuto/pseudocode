/*
 * XREFs of ??4HandlingInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x180396760
 * Callers:
 *     ?InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x1803972A0 (-InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x180397460 (-InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z.c)
 * Callees:
 *     ??4?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800421CC (--4-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z @ 0x18009DB6C (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_18009DB6C.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ??1HandlingInvocation@BackTelemetry@@QEAA@XZ @ 0x18039670C (--1HandlingInvocation@BackTelemetry@@QEAA@XZ.c)
 */

__int64 __fastcall BackTelemetry::HandlingInvocation::operator=(__int64 a1, __int64 a2)
{
  _QWORD v5[40]; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v5,
    a1);
  v5[0] = &BackTelemetry::HandlingInvocation::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
    a1,
    a2);
  BackTelemetry::HandlingInvocation::~HandlingInvocation((BackTelemetry::HandlingInvocation *)v5);
  return a1;
}
