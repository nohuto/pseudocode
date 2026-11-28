/*
 * XREFs of ?_ProcessItemClickUpEvent@InputDialMenuStateModel@@AAEJH@Z @ 0x102A4B4E
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z @ 0x100BD0A0 (-ProcessEvent@InputDialMenuStateModel@@QAEJW4EventType@@PATEventData@@@Z.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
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
 *     ?StartActivity@ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@QAEXXZ @ 0x102A2B81 (-StartActivity@ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@QAEXXZ.c)
 *     ?_ProcessClickEvent@InputDialMenuStateModel@@AAEJXZ @ 0x102A3E57 (-_ProcessClickEvent@InputDialMenuStateModel@@AAEJXZ.c)
 */

void *__thiscall InputDialMenuStateModel::_ProcessItemClickUpEvent(InputDialMenuStateModel *this, int a2)
{
  int v3; // ecx
  void *v4; // eax
  void *v5; // edi
  volatile signed __int32 *v6; // esi
  struct InputDial::InputDialTelemetry *v7; // eax
  struct InputDial::InputDialTelemetry *v8; // eax
  unsigned int v10; // [esp+0h] [ebp-E4h]
  const char *v11; // [esp+4h] [ebp-E0h]
  int v12; // [esp+8h] [ebp-DCh]
  void **v13; // [esp+14h] [ebp-D0h] BYREF
  char v14[12]; // [esp+18h] [ebp-CCh] BYREF
  int v15; // [esp+24h] [ebp-C0h]
  int v16; // [esp+30h] [ebp-B4h]
  GUID ActivityId; // [esp+38h] [ebp-ACh] BYREF
  char v18[104]; // [esp+58h] [ebp-8Ch] BYREF
  volatile signed __int32 *v19; // [esp+C0h] [ebp-24h] BYREF
  volatile signed __int32 **v20; // [esp+CCh] [ebp-18h]
  int v21; // [esp+E0h] [ebp-4h]
  int retaddr; // [esp+E8h] [ebp+4h]

  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v13,
    (int)"ProcessItemClickUpEventActivity",
    (int)this);
  v13 = &InputDial::InputDialTelemetry::ProcessItemClickUpEventActivity::`vftable';
  InputDial::InputDialTelemetry::ProcessItemClickUpEventActivity::StartActivity((InputDial::InputDialTelemetry::ProcessItemClickUpEventActivity *)&v13);
  v21 = 0;
  if ( *(_DWORD *)this == 4 && (v4 = InputDialMenuStateModel::_ProcessClickEvent(this), v5 = v4, (int)v4 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      1003,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      v4,
      v10,
      v11,
      v12);
  }
  else
  {
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v13, v3);
    v5 = 0;
  }
  v13 = &InputDial::InputDialTelemetry::ProcessItemClickUpEventActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v13);
  if ( v20 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v20, 0xFFFFFFFF) )
    {
      v6 = (volatile signed __int32 *)v20;
      if ( v20 )
      {
        wil::details::shared_buffer::reset(v20 + 37);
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
    v20 = 0;
  }
  wil::details::shared_buffer::reset(&v19);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v18);
  if ( v16 == 1 )
  {
    v16 = 2;
    v8 = InputDial::InputDialTelemetry::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v8 + 1), &ActivityId);
  }
  v16 = 3;
  if ( v15 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
  return v5;
}
