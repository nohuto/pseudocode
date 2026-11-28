/*
 * XREFs of ?ContinueOnCurrentThread@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE?AVActivityThreadWatcher@2@XZ @ 0x102A1C1F
 * Callers:
 *     _lambda_48f1238b749b55f2dd277d401f97b477_::operator() @ 0x1014D23D (_lambda_48f1238b749b55f2dd277d401f97b477_--operator().c)
 *     ?_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A4934 (-_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A4EBB (-_ProcessOnViewShownEvent@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?InAppBackResult@WinRTInAppBackHandler@@UAGJPAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x10384690 (-InAppBackResult@WinRTInAppBackHandler@@UAGJPAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 *     ?StopCoordination@TransitionCoordinator@@AAEJW4StopCoordinationReason@TransitionCoordinatorTelemetry@@@Z @ 0x103BB025 (-StopCoordination@TransitionCoordinator@@AAEJW4StopCoordinationReason@TransitionCoordinatorTelem.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x100CE0A2 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ??0ActivityThreadWatcher@wil@@QAE@XZ @ 0x101E60AE (--0ActivityThreadWatcher@wil@@QAE@XZ.c)
 *     ?AssignMessage@StoredCallContextInfo@details@wil@@AAEXPBG@Z @ 0x101E68D5 (-AssignMessage@StoredCallContextInfo@details@wil@@AAEXPBG@Z.c)
 */

wil::details::StoredCallContextInfo *__thiscall wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
        struct wil::details::IFailureCallback *this,
        wil::details::StoredCallContextInfo *a2)
{
  int v3; // edx

  v3 = *((_DWORD *)this + 6);
  if ( *(_DWORD *)v3 == 1 )
  {
    *((_BYTE *)a2 + 12) = 0;
    *(_DWORD *)a2 = *(_DWORD *)(v3 + 40);
    *((_DWORD *)a2 + 1) = *(_DWORD *)(v3 + 44);
    if ( *(_BYTE *)(v3 + 52) )
      wil::details::StoredCallContextInfo::AssignMessage(a2, (int)a2, *(const unsigned __int16 **)(v3 + 48));
    else
      *((_DWORD *)a2 + 2) = *(_DWORD *)(v3 + 48);
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::StoredCallContextInfo *)((char *)a2 + 16),
      this,
      a2,
      1);
    return a2;
  }
  else
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(a2);
    return a2;
  }
}
