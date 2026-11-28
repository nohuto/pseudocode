/*
 * XREFs of ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AAEJXZ @ 0x10109960
 * Callers:
 *     ?StartDeviceListener@CInputDialExperienceManager@@UAGJXZ @ 0x10109580 (-StartDeviceListener@CInputDialExperienceManager@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Register@CImmersiveWindowMessageService@@EAGJIPAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x100CA020 (-Register@CImmersiveWindowMessageService@@EAGJIPAUIImmersiveWindowMessageNotification@@PAK@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RegisterInputDialBackgroundAccess@CInputDialExperienceManager@@AAEJIIPAUHWND__@@@Z @ 0x10105791 (-RegisterInputDialBackgroundAccess@CInputDialExperienceManager@@AAEJIIPAUHWND__@@@Z.c)
 *     ?EnsureWindowMessageService@CInputDialExperienceManager@@AAEJXZ @ 0x10105B76 (-EnsureWindowMessageService@CInputDialExperienceManager@@AAEJXZ.c)
 *     ?push_back@?$vector@KV?$allocator@K@std@@@std@@QAEXABK@Z @ 0x10109B1E (-push_back@-$vector@KV-$allocator@K@std@@@std@@QAEXABK@Z.c)
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x10109B9F (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?StartActivity@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QAEXXZ @ 0x10109F30 (-StartActivity@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1010A095 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B691 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ @ 0x10140391 (-Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 */

void *__thiscall CInputDialExperienceManager::InitializeMessageServiceEventsSource(
        CImmersiveWindowMessageService **this)
{
  void *v2; // esi
  GUID *v3; // ecx
  int (__stdcall *v4)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // esi
  int v5; // eax
  HWND *v6; // edi
  CInputDialExperienceManager *v7; // ecx
  int v9; // edx
  int v10; // edx
  volatile signed __int32 *v11; // edi
  struct InputDial::InputDialTelemetry *v12; // eax
  struct InputDial::InputDialTelemetry *v13; // eax
  CImmersiveWindowMessageService *v14; // [esp-10h] [ebp-F8h]
  unsigned int Data1; // [esp-Ch] [ebp-F4h]
  struct IImmersiveWindowMessageNotification *v16; // [esp-8h] [ebp-F0h]
  int v17; // [esp-4h] [ebp-ECh]
  unsigned int v18; // [esp+0h] [ebp-E8h]
  const char *v19; // [esp+4h] [ebp-E4h]
  int v20; // [esp+8h] [ebp-E0h]
  int *v21; // [esp+10h] [ebp-D8h]
  unsigned int v22; // [esp+14h] [ebp-D4h] BYREF
  int v23; // [esp+18h] [ebp-D0h] BYREF
  void **v24; // [esp+1Ch] [ebp-CCh] BYREF
  char v25[12]; // [esp+20h] [ebp-C8h] BYREF
  int v26; // [esp+2Ch] [ebp-BCh]
  int v27; // [esp+38h] [ebp-B0h]
  GUID ActivityId; // [esp+40h] [ebp-A8h] BYREF
  char v29[104]; // [esp+60h] [ebp-88h] BYREF
  volatile signed __int32 *v30; // [esp+C8h] [ebp-20h] BYREF
  volatile signed __int32 **v31; // [esp+D4h] [ebp-14h]
  int v32; // [esp+E4h] [ebp-4h]
  int retaddr; // [esp+ECh] [ebp+4h]

  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v24,
    (int)"InitializeMessageServiceEventsSourceActivity",
    (int)this);
  v24 = &InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::`vftable';
  InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::StartActivity((InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity *)&v24);
  v32 = 0;
  v2 = CInputDialExperienceManager::EnsureWindowMessageService((CInputDialExperienceManager *)this);
  if ( (int)v2 < 0 )
  {
    v9 = 1538;
  }
  else
  {
    v3 = (GUID *)dword_10038508;
    v21 = dword_10038508;
    while ( 1 )
    {
      v4 = *(int (__stdcall **)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_DWORD *)this[88] + 12);
      v16 = this != 0 ? (struct IImmersiveWindowMessageNotification *)(this + 7) : 0;
      Data1 = v3->Data1;
      v14 = this[88];
      v5 = v4 == CImmersiveWindowMessageService::Register
         ? CImmersiveWindowMessageService::Register(v14, Data1, v16, &v22)
         : ((int (__thiscall *)(int (__stdcall *)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *), CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))v4)(
             v4,
             v14,
             Data1,
             v16,
             &v22);
      v2 = (void *)v5;
      if ( v5 < 0 )
        break;
      std::vector<unsigned long>::push_back(&v22);
      v3 = (GUID *)(v21 + 1);
      v21 = (int *)v3;
      if ( v3 == &_GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc )
      {
        v23 = 0;
        LOBYTE(v32) = 1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
        v2 = (void *)(**(int (__thiscall ***)(_DWORD, CImmersiveWindowMessageService *, GUID *, int *))this[88])(
                       **(_DWORD **)this[88],
                       this[88],
                       &_GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc,
                       &v23);
        if ( (int)v2 < 0 )
        {
          v10 = 1548;
        }
        else
        {
          v6 = (HWND *)(this + 92);
          v2 = (void *)(*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v23 + 16))(
                         *(_DWORD *)(*(_DWORD *)v23 + 16),
                         v23,
                         (char *)this + 368);
          if ( (int)v2 < 0 )
          {
            v10 = 1549;
          }
          else
          {
            v2 = (void *)CInputDialExperienceManager::RegisterInputDialBackgroundAccess(
                           v7,
                           (unsigned int)v7,
                           (unsigned int)v7,
                           *v6);
            if ( (int)v2 >= 0 )
            {
              v17 = *((_DWORD *)this[65] + 49);
              *(_DWORD *)(v17 + 68) = *v6;
              wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v17);
              v2 = 0;
LABEL_11:
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
              goto LABEL_12;
            }
            v10 = 1550;
          }
        }
        wil::details::in1diag3::Return_Hr(
          v10,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
          v2,
          v18,
          v19,
          v20);
        goto LABEL_11;
      }
    }
    v9 = 1543;
  }
  wil::details::in1diag3::Return_Hr(
    v9,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v2,
    v18,
    v19,
    v20);
LABEL_12:
  v24 = &InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v24);
  if ( v31 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v31, 0xFFFFFFFF) )
    {
      v11 = (volatile signed __int32 *)v31;
      if ( v31 )
      {
        wil::details::shared_buffer::reset(v31 + 37);
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v11 + 11));
        if ( *((_DWORD *)v11 + 1) == 1 )
        {
          *((_DWORD *)v11 + 1) = 2;
          v12 = InputDial::InputDialTelemetry::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD *)v12 + 1), (LPCGUID)(v11 + 3));
        }
        *((_DWORD *)v11 + 1) = 3;
        operator delete((void *)v11);
      }
    }
    v31 = 0;
  }
  wil::details::shared_buffer::reset(&v30);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v29);
  if ( v27 == 1 )
  {
    v27 = 2;
    v13 = InputDial::InputDialTelemetry::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD *)v13 + 1), &ActivityId);
  }
  v27 = 3;
  if ( v26 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v25);
  return v2;
}
