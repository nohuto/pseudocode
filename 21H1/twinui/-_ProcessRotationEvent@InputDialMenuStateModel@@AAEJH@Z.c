/*
 * XREFs of ?_ProcessRotationEvent@InputDialMenuStateModel@@AAEJH@Z @ 0x102A4FD2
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
 *     ?StartActivity@ProcessRotationEventActivity@InputDialTelemetry@InputDial@@QAEXXZ @ 0x102A2BEC (-StartActivity@ProcessRotationEventActivity@InputDialTelemetry@InputDial@@QAEXXZ.c)
 *     ?UpdateToolIndexOnRotation@InputDialMenuStateModel@@QAEXH@Z @ 0x102A3904 (-UpdateToolIndexOnRotation@InputDialMenuStateModel@@QAEXH@Z.c)
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AAEJW4MenuVisibility@@@Z @ 0x102A5D30 (-_SetMenuVisibility@InputDialMenuStateModel@@AAEJW4MenuVisibility@@@Z.c)
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AAEJ_N@Z @ 0x102A5EEC (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AAEJ_N@Z.c)
 */

void *__thiscall InputDialMenuStateModel::_ProcessRotationEvent(InputDialMenuStateModel *this, int a2)
{
  int v3; // ecx
  _DWORD *v4; // eax
  void *v5; // edi
  int v6; // edx
  volatile signed __int32 *v7; // esi
  struct InputDial::InputDialTelemetry *v8; // eax
  struct InputDial::InputDialTelemetry *v9; // eax
  unsigned int v11; // [esp+0h] [ebp-E4h]
  const char *v12; // [esp+4h] [ebp-E0h]
  int v13; // [esp+8h] [ebp-DCh]
  void **v14; // [esp+14h] [ebp-D0h] BYREF
  _BYTE v15[12]; // [esp+18h] [ebp-CCh] BYREF
  int v16; // [esp+24h] [ebp-C0h]
  int v17; // [esp+30h] [ebp-B4h]
  GUID ActivityId; // [esp+38h] [ebp-ACh] BYREF
  _BYTE v19[104]; // [esp+58h] [ebp-8Ch] BYREF
  volatile signed __int32 *v20; // [esp+C0h] [ebp-24h] BYREF
  volatile signed __int32 **v21; // [esp+CCh] [ebp-18h]
  int v22; // [esp+E0h] [ebp-4h]
  int retaddr; // [esp+E8h] [ebp+4h]

  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v14,
    (int)"ProcessRotationEventActivity",
    (int)this);
  v14 = &InputDial::InputDialTelemetry::ProcessRotationEventActivity::`vftable';
  InputDial::InputDialTelemetry::ProcessRotationEventActivity::StartActivity((InputDial::InputDialTelemetry::ProcessRotationEventActivity *)&v14);
  v22 = 0;
  v4 = *(_DWORD **)this;
  if ( *(_DWORD *)this == 2 )
  {
    (*(void (__thiscall **)(_DWORD))(**((_DWORD **)this + 44) + 20))(*((_DWORD *)this + 44));
    InputDialMenuStateModel::_SetMenuVisibility(this, 4);
    v4 = *(_DWORD **)this;
  }
  if ( v4 == (_DWORD *)4 )
  {
    InputDialMenuStateModel::UpdateToolIndexOnRotation((HWND *)this, a2);
    v5 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 44) + 24))(
                   *((_DWORD *)this + 44),
                   *((_DWORD *)this + 94));
    if ( (int)v5 < 0 )
    {
      v6 = 965;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        v6,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v5,
        v11,
        v12,
        v13);
      goto LABEL_14;
    }
  }
  else if ( v4 == (_DWORD *)5 || v4 == (_DWORD *)1 || !*((_DWORD *)this + 45) && !v4 )
  {
    InputDialMenuStateModel::_UpdateToolUsedTelemetry(this, 1);
    v5 = (void *)InputGlobalToolHandler::ExecuteCommand(*((InputGlobalToolHandler **)this + 49), a2);
    if ( (int)v5 < 0 )
    {
      v6 = 973;
      goto LABEL_12;
    }
  }
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v14, v3);
  v5 = 0;
LABEL_14:
  v14 = &InputDial::InputDialTelemetry::ProcessRotationEventActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v14);
  if ( v21 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v21, 0xFFFFFFFF) )
    {
      v7 = (volatile signed __int32 *)v21;
      if ( v21 )
      {
        wil::details::shared_buffer::reset(v21 + 37);
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v7 + 11));
        if ( *((_DWORD *)v7 + 1) == 1 )
        {
          *((_DWORD *)v7 + 1) = 2;
          v8 = InputDial::InputDialTelemetry::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v8 + 1), (LPCGUID)(v7 + 3));
        }
        *((_DWORD *)v7 + 1) = 3;
        operator delete((void *)v7);
      }
    }
    v21 = 0;
  }
  wil::details::shared_buffer::reset(&v20);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v19);
  if ( v17 == 1 )
  {
    v17 = 2;
    v9 = InputDial::InputDialTelemetry::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v9 + 1), &ActivityId);
  }
  v17 = 3;
  if ( v16 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v15);
  return v5;
}
