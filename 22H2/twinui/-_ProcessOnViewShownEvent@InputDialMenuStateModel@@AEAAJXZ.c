/*
 * XREFs of ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180282C14
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x18002BF30 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18003A568 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18003E60C (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x18022DB24 (-ContinueOnCurrentThread@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@.c)
 *     ?UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ @ 0x18028160C (-UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ.c)
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ @ 0x180281D9C (-_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x180283970 (-_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessOnViewShownEvent(LARGE_INTEGER *this)
{
  unsigned int v2; // ebx
  __int64 v3; // r9
  __int64 v4; // rdx
  int v5; // eax
  LPVOID v7[4]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v8[24]; // [rsp+50h] [rbp-38h] BYREF
  int v9; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  LARGE_INTEGER SystemTime; // [rsp+90h] [rbp+8h] BYREF

  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)&this[77],
    (wil::ActivityThreadWatcher *)v7);
  if ( this[40].LowPart != 3 )
  {
    v2 = -2147467259;
    v3 = 2147500037LL;
    v4 = 667LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)v3);
    goto LABEL_12;
  }
  NtQuerySystemTime(&SystemTime);
  this[41] = SystemTime;
  this[40].LowPart = 2;
  InputDialMenuStateModel::_EnsureMenuPopulated((InputDialMenuStateModel *)this);
  InputDialMenuStateModel::UpdateCurrentlyActiveToolInfo((InputDialMenuStateModel *)this);
  v5 = (*(__int64 (__fastcall **)(LARGE_INTEGER))(*(_QWORD *)this[39].QuadPart + 120LL))(this[39]);
  v2 = v5;
  if ( v5 < 0 )
  {
    v4 = 678LL;
LABEL_9:
    v3 = (unsigned int)v5;
    goto LABEL_10;
  }
  v5 = (*(__int64 (__fastcall **)(LARGE_INTEGER, _QWORD))(*(_QWORD *)this[39].QuadPart + 48LL))(
         this[39],
         this[75].LowPart);
  v2 = v5;
  if ( v5 < 0 )
  {
    v4 = 680LL;
    goto LABEL_9;
  }
  InputDialMenuStateModel::_SetMenuVisibility(this, 2LL);
  v5 = (*(__int64 (__fastcall **)(LARGE_INTEGER))(*(_QWORD *)this[39].QuadPart + 16LL))(this[39]);
  v2 = v5;
  if ( v5 < 0 )
  {
    v4 = 683LL;
    goto LABEL_9;
  }
  v2 = 0;
LABEL_12:
  if ( v9 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v8);
  wil::details::StoredCallContextInfo::ClearMessage(v7);
  return v2;
}
