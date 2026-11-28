/*
 * XREFs of ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A4EBB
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
 *     ?UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QAEXXZ @ 0x102A3756 (-UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QAEXXZ.c)
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AAEJXZ @ 0x102A3C9F (-_EnsureMenuPopulated@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AAEJW4MenuVisibility@@@Z @ 0x102A5D30 (-_SetMenuVisibility@InputDialMenuStateModel@@AAEJW4MenuVisibility@@@Z.c)
 */

int __thiscall InputDialMenuStateModel::_ProcessOnViewShownEvent(LARGE_INTEGER *this)
{
  int v2; // esi
  int v3; // edx
  unsigned int v5; // [esp+0h] [ebp-50h]
  const char *v6; // [esp+4h] [ebp-4Ch]
  int v7; // [esp+8h] [ebp-48h]
  _BYTE v8[16]; // [esp+14h] [ebp-3Ch] BYREF
  _BYTE v9[12]; // [esp+24h] [ebp-2Ch] BYREF
  int v10; // [esp+30h] [ebp-20h]
  LARGE_INTEGER SystemTime; // [esp+38h] [ebp-18h] BYREF
  int v12; // [esp+4Ch] [ebp-4h]
  int retaddr; // [esp+54h] [ebp+4h]

  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)((char *)&this[48].QuadPart + 4),
    (wil::details::StoredCallContextInfo *)v8);
  v12 = 0;
  if ( this[22].HighPart != 3 )
  {
    v2 = -2147467259;
    v3 = 667;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      v3,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (void *)v2,
      v5,
      v6,
      v7);
    goto LABEL_11;
  }
  NtQuerySystemTime(&SystemTime);
  this[23] = SystemTime;
  this[22].HighPart = 2;
  InputDialMenuStateModel::_EnsureMenuPopulated((InputDialMenuStateModel *)this);
  InputDialMenuStateModel::UpdateCurrentlyActiveToolInfo((InputDialMenuStateModel *)this);
  v2 = (*(int (__thiscall **)(DWORD))(*(_DWORD *)this[22].LowPart + 60))(this[22].LowPart);
  if ( v2 < 0 )
  {
    v3 = 678;
    goto LABEL_9;
  }
  v2 = (*(int (__thiscall **)(DWORD, DWORD))(*(_DWORD *)this[22].LowPart + 24))(this[22].LowPart, this[47].LowPart);
  if ( v2 < 0 )
  {
    v3 = 680;
    goto LABEL_9;
  }
  InputDialMenuStateModel::_SetMenuVisibility(this, 2);
  v2 = (*(int (__thiscall **)(DWORD))(*(_DWORD *)this[22].LowPart + 8))(this[22].LowPart);
  if ( v2 < 0 )
  {
    v3 = 683;
    goto LABEL_9;
  }
  v2 = 0;
LABEL_11:
  if ( v10 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v9);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v8);
  return v2;
}
