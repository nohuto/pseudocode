/*
 * XREFs of ?_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802833B0
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x18002BF30 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003CFEC (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18007F8C8 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??1ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18027E1E0 (--1ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?StartActivity@ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1802805F8 (-StartActivity@ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ @ 0x180281D9C (-_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z @ 0x180283970 (-_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z.c)
 *     ?_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ @ 0x1802839E4 (-_SetupToolPreview@InputDialMenuStateModel@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessTouchEvent(InputDialMenuStateModel *this)
{
  unsigned int v2; // edx
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rdx
  int v8; // [rsp+20h] [rbp-168h] BYREF
  __int64 v9; // [rsp+28h] [rbp-160h]
  _QWORD v10[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v9 = -2LL;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v10,
    (__int64)"ProcessTouchEventActivity");
  v10[0] = &InputDial::InputDialTelemetry::ProcessTouchEventActivity::`vftable';
  InputDial::InputDialTelemetry::ProcessTouchEventActivity::StartActivity((InputDial::InputDialTelemetry::ProcessTouchEventActivity *)v10);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 39) + 80LL))(*((_QWORD *)this + 39));
  if ( *(_DWORD *)this != 2 )
  {
    if ( *(_DWORD *)this == 3 )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 39) + 40LL))(*((_QWORD *)this + 39));
      v4 = v3;
      if ( v3 < 0 )
      {
        v5 = 924LL;
        goto LABEL_21;
      }
      v6 = 5LL;
    }
    else
    {
      if ( *(_DWORD *)this != 1 )
        goto LABEL_14;
      v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 39) + 40LL))(*((_QWORD *)this + 39));
      v4 = v3;
      if ( v3 < 0 )
      {
        v5 = 929LL;
        goto LABEL_21;
      }
      v6 = 0LL;
    }
LABEL_13:
    InputDialMenuStateModel::_SetMenuVisibility(this, v6);
LABEL_14:
    if ( !*(_DWORD *)this )
    {
      v8 = 0;
      v3 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 39) + 56LL))(*((_QWORD *)this + 39), &v8);
      v4 = v3;
      if ( v3 < 0 )
      {
        v5 = 936LL;
        goto LABEL_21;
      }
      InputDialMenuStateModel::_EnsureMenuPopulated(this);
      v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 39) + 64LL))(*((_QWORD *)this + 39));
      v4 = v3;
      if ( v3 < 0 )
      {
        v5 = 939LL;
        goto LABEL_21;
      }
      v3 = InputDialMenuStateModel::_SetupToolPreview(this);
      v4 = v3;
      if ( v3 < 0 )
      {
        v5 = 940LL;
        goto LABEL_21;
      }
    }
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v10,
      v2);
    v4 = 0;
    goto LABEL_23;
  }
  v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 39) + 40LL))(*((_QWORD *)this + 39));
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = 4LL;
    goto LABEL_13;
  }
  v5 = 919LL;
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)v3);
LABEL_23:
  InputDial::InputDialTelemetry::ProcessTouchEventActivity::~ProcessTouchEventActivity((InputDial::InputDialTelemetry::ProcessTouchEventActivity *)v10);
  return v4;
}
