/*
 * XREFs of ?InAppBackResult@WinRTInAppBackHandler@@UAGJPAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x10384690
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z @ 0x100A9CF6 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE?AVActivityThreadWatcher@2@XZ @ 0x102A1C1F (-ContinueOnCurrentThread@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@.c)
 *     ?Stop@InAppBackInvocation@BackTelemetry@@QAEXW4InAppBackResponse@@@Z @ 0x10384E7C (-Stop@InAppBackInvocation@BackTelemetry@@QAEXW4InAppBackResponse@@@Z.c)
 */

int __thiscall WinRTInAppBackHandler::InAppBackResult(void *this, int a2, int a3, int a4)
{
  _BYTE v5[16]; // [esp+10h] [ebp-34h] BYREF
  _BYTE v6[12]; // [esp+20h] [ebp-24h] BYREF
  int v7; // [esp+2Ch] [ebp-18h]
  int v8; // [esp+34h] [ebp-10h]
  int v9; // [esp+40h] [ebp-4h]

  v8 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(
         a2 != 0 ? (_RTL_CRITICAL_SECTION *)(a2 + 12) : 0,
         (int)this);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(a2 + 48),
    (wil::details::StoredCallContextInfo *)v5);
  (*(void (__thiscall **)(_DWORD, _DWORD, int, int))(**(_DWORD **)(a2 + 44) + 12))(
    *(_DWORD *)(**(_DWORD **)(a2 + 44) + 12),
    *(_DWORD *)(a2 + 44),
    a3,
    a4);
  BackTelemetry::InAppBackInvocation::Stop(a2 + 48, a4);
  v9 = 0;
  if ( v7 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v6);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v5);
  v9 = -1;
  if ( v8 >= 0 )
    LeaveCriticalSection(a2 != 0 ? (LPCRITICAL_SECTION)(a2 + 12) : 0);
  return 0;
}
