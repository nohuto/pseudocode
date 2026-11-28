/*
 * XREFs of ?_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A4934
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z @ 0x100BD0A0 (-ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE?AVActivityThreadWatcher@2@XZ @ 0x102A1C1F (-ContinueOnCurrentThread@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x102A2CC2 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AAEJW4MenuVisibility@@@Z @ 0x102A5D30 (-_SetMenuVisibility@InputDialMenuStateModel@@AAEJW4MenuVisibility@@@Z.c)
 */

void *__thiscall InputDialMenuStateModel::_ProcessHideAnimationCompletedEvent(InputDialMenuStateModel *this)
{
  void *v2; // esi
  int v3; // edx
  HWND DesktopWindow; // eax
  unsigned int v6; // [esp+0h] [ebp-40h]
  const char *v7; // [esp+4h] [ebp-3Ch]
  int v8; // [esp+8h] [ebp-38h]
  _BYTE v9[16]; // [esp+10h] [ebp-30h] BYREF
  _BYTE v10[12]; // [esp+20h] [ebp-20h] BYREF
  int v11; // [esp+2Ch] [ebp-14h]
  int v12; // [esp+3Ch] [ebp-4h]
  int retaddr; // [esp+44h] [ebp+4h]

  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (InputDialMenuStateModel *)((char *)this + 580),
    (wil::details::StoredCallContextInfo *)v9);
  v12 = 0;
  v2 = (void *)(*(int (__thiscall **)(_DWORD))(**((_DWORD **)this + 44) + 48))(*((_DWORD *)this + 44));
  if ( (int)v2 < 0 )
  {
    v3 = 699;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v3,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v2,
      v6,
      v7,
      v8);
    goto LABEL_9;
  }
  v2 = (void *)InputDialMenuStateModel::_SetMenuVisibility(this, 0);
  if ( (int)v2 < 0 )
  {
    v3 = 700;
    goto LABEL_5;
  }
  DesktopWindow = GetDesktopWindow();
  NotifyWinEvent(0x28u, DesktopWindow, 0, 0);
  if ( **((_DWORD **)this + 151) == 1 )
    wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (int)this + 580,
      0);
  v2 = 0;
LABEL_9:
  if ( v11 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v10);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v9);
  return v2;
}
