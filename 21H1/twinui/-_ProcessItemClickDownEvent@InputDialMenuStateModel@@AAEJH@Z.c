/*
 * XREFs of ?_ProcessItemClickDownEvent@InputDialMenuStateModel@@AAEJH@Z @ 0x102A49E6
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
 *     ?StartActivity@ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@QAEXXZ @ 0x102A2B16 (-StartActivity@ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@QAEXXZ.c)
 *     ?UpdateToolIndexOnClick@InputDialMenuStateModel@@QAEJH@Z @ 0x102A384E (-UpdateToolIndexOnClick@InputDialMenuStateModel@@QAEJH@Z.c)
 */

void *__thiscall InputDialMenuStateModel::_ProcessItemClickDownEvent(HWND *this, int a2)
{
  int v3; // ecx
  void *updated; // esi
  int v5; // edx
  volatile signed __int32 *v6; // edi
  struct InputDial::InputDialTelemetry *v7; // eax
  struct InputDial::InputDialTelemetry *v8; // eax
  unsigned int v10; // [esp+0h] [ebp-E4h]
  const char *v11; // [esp+4h] [ebp-E0h]
  int v12; // [esp+8h] [ebp-DCh]
  void **v13; // [esp+14h] [ebp-D0h] BYREF
  _BYTE v14[12]; // [esp+18h] [ebp-CCh] BYREF
  int v15; // [esp+24h] [ebp-C0h]
  int v16; // [esp+30h] [ebp-B4h]
  GUID ActivityId; // [esp+38h] [ebp-ACh] BYREF
  _BYTE v18[104]; // [esp+58h] [ebp-8Ch] BYREF
  volatile signed __int32 *v19; // [esp+C0h] [ebp-24h] BYREF
  volatile signed __int32 **v20; // [esp+CCh] [ebp-18h]
  int v21; // [esp+E0h] [ebp-4h]
  int retaddr; // [esp+E8h] [ebp+4h]

  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v13,
    (int)"ProcessItemClickDownEventActivity",
    (int)this);
  v13 = &InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::`vftable';
  InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StartActivity((InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity *)&v13);
  v21 = 0;
  if ( *this == (HWND)4 )
  {
    updated = (void *)InputDialMenuStateModel::UpdateToolIndexOnClick(this, a2);
    if ( (int)updated < 0 )
    {
      v5 = 987;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        v5,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        updated,
        v10,
        v11,
        v12);
      goto LABEL_8;
    }
    updated = (void *)(*(int (__thiscall **)(HWND, HWND))(*(_DWORD *)this[44] + 24))(this[44], this[94]);
    if ( (int)updated < 0 )
    {
      v5 = 989;
      goto LABEL_6;
    }
  }
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v13, v3);
  updated = 0;
LABEL_8:
  v13 = &InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::`vftable';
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
  return updated;
}
