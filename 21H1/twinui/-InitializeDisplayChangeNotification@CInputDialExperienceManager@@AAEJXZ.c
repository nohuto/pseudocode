/*
 * XREFs of ?InitializeDisplayChangeNotification@CInputDialExperienceManager@@AAEJXZ @ 0x1010985D
 * Callers:
 *     ?StartDeviceListener@CInputDialExperienceManager@@UAGJXZ @ 0x10109580 (-StartDeviceListener@CInputDialExperienceManager@@UAGJXZ.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Register@CImmersiveWindowMessageService@@EAGJIPAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x100CA020 (-Register@CImmersiveWindowMessageService@@EAGJIPAUIImmersiveWindowMessageNotification@@PAK@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?EnsureWindowMessageService@CInputDialExperienceManager@@AAEJXZ @ 0x10105B76 (-EnsureWindowMessageService@CInputDialExperienceManager@@AAEJXZ.c)
 *     ?push_back@?$vector@KV?$allocator@K@std@@@std@@QAEXABK@Z @ 0x10109B1E (-push_back@-$vector@KV-$allocator@K@std@@@std@@QAEXABK@Z.c)
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x10109B9F (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?StartActivity@InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@QAEXXZ @ 0x10109F9B (-StartActivity@InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1010A095 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B691 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ @ 0x10140391 (-Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 */

void *__thiscall CInputDialExperienceManager::InitializeDisplayChangeNotification(
        CImmersiveWindowMessageService **this)
{
  void *v2; // esi
  int (__stdcall *v3)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // esi
  int v4; // eax
  int v5; // ecx
  int v7; // edx
  volatile signed __int32 *v8; // edi
  struct InputDial::InputDialTelemetry *v9; // eax
  struct InputDial::InputDialTelemetry *v10; // eax
  CImmersiveWindowMessageService *v11; // [esp-10h] [ebp-F0h]
  struct IImmersiveWindowMessageNotification *v12; // [esp-8h] [ebp-E8h]
  unsigned int v13; // [esp+0h] [ebp-E0h]
  const char *v14; // [esp+4h] [ebp-DCh]
  int v15; // [esp+8h] [ebp-D8h]
  unsigned int v16; // [esp+10h] [ebp-D0h] BYREF
  void **v17; // [esp+14h] [ebp-CCh] BYREF
  _BYTE v18[12]; // [esp+18h] [ebp-C8h] BYREF
  int v19; // [esp+24h] [ebp-BCh]
  int v20; // [esp+30h] [ebp-B0h]
  GUID ActivityId; // [esp+38h] [ebp-A8h] BYREF
  _BYTE v22[104]; // [esp+58h] [ebp-88h] BYREF
  volatile signed __int32 *v23; // [esp+C0h] [ebp-20h] BYREF
  volatile signed __int32 **v24; // [esp+CCh] [ebp-14h]
  int v25; // [esp+DCh] [ebp-4h]
  int retaddr; // [esp+E4h] [ebp+4h]

  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v17,
    (int)"InitializeDisplayChangeNotificationActivity",
    (int)this);
  v17 = &InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity::`vftable';
  InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity::StartActivity((InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity *)&v17);
  v25 = 0;
  v2 = CInputDialExperienceManager::EnsureWindowMessageService((CInputDialExperienceManager *)this);
  if ( (int)v2 < 0 )
  {
    v7 = 1507;
  }
  else
  {
    v3 = *(int (__stdcall **)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_DWORD *)this[88] + 12);
    v12 = this != 0 ? (struct IImmersiveWindowMessageNotification *)(this + 7) : 0;
    v11 = this[88];
    if ( v3 == CImmersiveWindowMessageService::Register )
      v4 = CImmersiveWindowMessageService::Register(v11, 0x7Eu, v12, &v16);
    else
      v4 = ((int (__thiscall *)(int (__stdcall *)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *), CImmersiveWindowMessageService *, int, struct IImmersiveWindowMessageNotification *, unsigned int *))v3)(
             v3,
             v11,
             126,
             v12,
             &v16);
    v2 = (void *)v4;
    if ( v4 >= 0 )
    {
      std::vector<unsigned long>::push_back(&v16);
      wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v5);
      v2 = 0;
      goto LABEL_6;
    }
    v7 = 1509;
  }
  wil::details::in1diag3::Return_Hr(
    v7,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v2,
    v13,
    v14,
    v15);
LABEL_6:
  v17 = &InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v17);
  if ( v24 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v24, 0xFFFFFFFF) )
    {
      v8 = (volatile signed __int32 *)v24;
      if ( v24 )
      {
        wil::details::shared_buffer::reset(v24 + 37);
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v8 + 11));
        if ( *((_DWORD *)v8 + 1) == 1 )
        {
          *((_DWORD *)v8 + 1) = 2;
          v9 = InputDial::InputDialTelemetry::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD *)v9 + 1), (LPCGUID)(v8 + 3));
        }
        *((_DWORD *)v8 + 1) = 3;
        operator delete((void *)v8);
      }
    }
    v24 = 0;
  }
  wil::details::shared_buffer::reset(&v23);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v22);
  if ( v20 == 1 )
  {
    v20 = 2;
    v10 = InputDial::InputDialTelemetry::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD *)v10 + 1), &ActivityId);
  }
  v20 = 3;
  if ( v19 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v18);
  return v2;
}
