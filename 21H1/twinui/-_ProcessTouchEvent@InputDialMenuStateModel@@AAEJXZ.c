/*
 * XREFs of ?_ProcessTouchEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A5827
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z @ 0x100BD0A0 (-ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x10109B9F (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1010A095 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B691 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ @ 0x10140391 (-Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?StartActivity@ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QAEXXZ @ 0x102A2C57 (-StartActivity@ProcessTouchEventActivity@InputDialTelemetry@InputDial@@QAEXXZ.c)
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AAEJXZ @ 0x102A3C9F (-_EnsureMenuPopulated@InputDialMenuStateModel@@AAEJXZ.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AAEJW4MenuVisibility@@@Z @ 0x102A5D30 (-_SetMenuVisibility@InputDialMenuStateModel@@AAEJW4MenuVisibility@@@Z.c)
 *     ?_SetupToolPreview@InputDialMenuStateModel@@AAEJXZ @ 0x102A5D88 (-_SetupToolPreview@InputDialMenuStateModel@@AAEJXZ.c)
 */

void *__thiscall InputDialMenuStateModel::_ProcessTouchEvent(InputDialMenuStateModel *this)
{
  int v2; // ecx
  void *v3; // esi
  int v4; // edx
  int v5; // edi
  volatile signed __int32 *v6; // edi
  struct InputDial::InputDialTelemetry *v7; // eax
  struct InputDial::InputDialTelemetry *v8; // eax
  unsigned int v10; // [esp+0h] [ebp-E8h]
  const char *v11; // [esp+4h] [ebp-E4h]
  int v12; // [esp+8h] [ebp-E0h]
  int v13; // [esp+14h] [ebp-D4h] BYREF
  void **v14; // [esp+18h] [ebp-D0h] BYREF
  _BYTE v15[12]; // [esp+1Ch] [ebp-CCh] BYREF
  int v16; // [esp+28h] [ebp-C0h]
  int v17; // [esp+34h] [ebp-B4h]
  GUID ActivityId; // [esp+3Ch] [ebp-ACh] BYREF
  _BYTE v19[104]; // [esp+5Ch] [ebp-8Ch] BYREF
  volatile signed __int32 *v20; // [esp+C4h] [ebp-24h] BYREF
  volatile signed __int32 **v21; // [esp+D0h] [ebp-18h]
  int v22; // [esp+E4h] [ebp-4h]
  int retaddr; // [esp+ECh] [ebp+4h]

  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v14,
    (int)"ProcessTouchEventActivity",
    (int)this);
  v14 = &InputDial::InputDialTelemetry::ProcessTouchEventActivity::`vftable';
  InputDial::InputDialTelemetry::ProcessTouchEventActivity::StartActivity((InputDial::InputDialTelemetry::ProcessTouchEventActivity *)&v14);
  v22 = 0;
  (*(void (__thiscall **)(_DWORD))(**((_DWORD **)this + 44) + 40))(*((_DWORD *)this + 44));
  switch ( *(_DWORD *)this )
  {
    case 2:
      v3 = (void *)(*(int (__thiscall **)(_DWORD))(**((_DWORD **)this + 44) + 20))(*((_DWORD *)this + 44));
      if ( (int)v3 < 0 )
      {
        v4 = 919;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          v4,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          v3,
          v10,
          v11,
          v12);
        goto LABEL_22;
      }
      InputDialMenuStateModel::_SetMenuVisibility(this, 4);
      break;
    case 3:
      v3 = (void *)(*(int (__thiscall **)(_DWORD))(**((_DWORD **)this + 44) + 20))(*((_DWORD *)this + 44));
      if ( (int)v3 < 0 )
      {
        v4 = 924;
        goto LABEL_20;
      }
      InputDialMenuStateModel::_SetMenuVisibility(this, 5);
      break;
    case 1:
      v3 = (void *)(*(int (__thiscall **)(_DWORD))(**((_DWORD **)this + 44) + 20))(*((_DWORD *)this + 44));
      if ( (int)v3 < 0 )
      {
        v4 = 929;
        goto LABEL_20;
      }
      InputDialMenuStateModel::_SetMenuVisibility(this, 0);
      break;
  }
  if ( !*(_DWORD *)this )
  {
    v5 = *((_DWORD *)this + 44);
    v13 = 0;
    v3 = (void *)(*(int (__thiscall **)(int, int *))(*(_DWORD *)v5 + 28))(v5, &v13);
    if ( (int)v3 < 0 )
    {
      v4 = 936;
      goto LABEL_20;
    }
    InputDialMenuStateModel::_EnsureMenuPopulated(this);
    v3 = (void *)(*(int (__thiscall **)(_DWORD))(**((_DWORD **)this + 44) + 32))(*((_DWORD *)this + 44));
    if ( (int)v3 < 0 )
    {
      v4 = 939;
      goto LABEL_20;
    }
    v3 = (void *)InputDialMenuStateModel::_SetupToolPreview(this);
    if ( (int)v3 < 0 )
    {
      v4 = 940;
      goto LABEL_20;
    }
  }
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v14, v2);
  v3 = 0;
LABEL_22:
  v14 = &InputDial::InputDialTelemetry::ProcessTouchEventActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v14);
  if ( v21 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v21, 0xFFFFFFFF) )
    {
      v6 = (volatile signed __int32 *)v21;
      if ( v21 )
      {
        wil::details::shared_buffer::reset(v21 + 37);
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v6 + 11));
        if ( *((_DWORD *)v6 + 1) == 1 )
        {
          *((_DWORD *)v6 + 1) = 2;
          v7 = InputDial::InputDialTelemetry::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v7 + 1), (LPCGUID)(v6 + 3));
        }
        *((_DWORD *)v6 + 1) = 3;
        operator delete((void *)v6);
      }
    }
    v21 = 0;
  }
  wil::details::shared_buffer::reset(&v20);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v19);
  if ( v17 == 1 )
  {
    v17 = 2;
    v8 = InputDial::InputDialTelemetry::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v8 + 1), &ActivityId);
  }
  v17 = 3;
  if ( v16 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v15);
  return v3;
}
