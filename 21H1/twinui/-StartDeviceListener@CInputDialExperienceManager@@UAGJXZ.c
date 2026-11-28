/*
 * XREFs of ?StartDeviceListener@CInputDialExperienceManager@@UAGJXZ @ 0x10109580
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?InitializeDisplayChangeNotification@CInputDialExperienceManager@@AAEJXZ @ 0x1010985D (-InitializeDisplayChangeNotification@CInputDialExperienceManager@@AAEJXZ.c)
 *     ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AAEJXZ @ 0x10109960 (-InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AAEJXZ.c)
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x10109B9F (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?StartActivity@StartDeviceListenerActivity@InputDialTelemetry@InputDial@@QAEXXZ @ 0x1010A006 (-StartActivity@StartDeviceListenerActivity@InputDialTelemetry@InputDial@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1010A095 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1010B691 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??4?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@QAEAAV012@PAVCInputDialExperienceManager@@@Z @ 0x1010BA9C (--4-$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@QAEAAV012@PAVCInputDialExperienceManag.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ @ 0x10140391 (-Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019D752 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 */

void *__thiscall CInputDialExperienceManager::StartDeviceListener(void *ecx0, CInputDialExperienceManager *this)
{
  int v2; // ecx
  void *v3; // esi
  int v5; // edx
  volatile signed __int32 *v6; // edi
  struct InputDial::InputDialTelemetry *v7; // eax
  struct InputDial::InputDialTelemetry *v8; // eax
  unsigned int v9; // [esp+0h] [ebp-DCh]
  const char *v10; // [esp+4h] [ebp-D8h]
  int v11; // [esp+8h] [ebp-D4h]
  void **v12; // [esp+10h] [ebp-CCh] BYREF
  _BYTE v13[12]; // [esp+14h] [ebp-C8h] BYREF
  int v14; // [esp+20h] [ebp-BCh]
  int v15; // [esp+2Ch] [ebp-B0h]
  GUID ActivityId; // [esp+34h] [ebp-A8h] BYREF
  _BYTE v17[104]; // [esp+54h] [ebp-88h] BYREF
  volatile signed __int32 *v18; // [esp+BCh] [ebp-20h] BYREF
  volatile signed __int32 **v19; // [esp+C8h] [ebp-14h]
  int v20; // [esp+D8h] [ebp-4h]
  int retaddr; // [esp+E0h] [ebp+4h]

  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v12,
    (int)"StartDeviceListenerActivity",
    (int)ecx0);
  v12 = &InputDial::InputDialTelemetry::StartDeviceListenerActivity::`vftable';
  InputDial::InputDialTelemetry::StartDeviceListenerActivity::StartActivity((InputDial::InputDialTelemetry::StartDeviceListenerActivity *)&v12);
  v20 = 0;
  if ( *((_BYTE *)this + 350) )
    goto LABEL_5;
  v3 = (void *)CInputDialExperienceManager::InitializeMessageServiceEventsSource(this);
  if ( (int)v3 < 0 )
  {
    v5 = 704;
  }
  else
  {
    v3 = (void *)CInputDialExperienceManager::InitializeDisplayChangeNotification(this);
    if ( (int)v3 >= 0 )
    {
      *((_BYTE *)this + 350) = 1;
      Microsoft::WRL::ComPtr<CInputDialExperienceManager>::operator=(this);
LABEL_5:
      wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v2);
      v3 = 0;
      goto LABEL_6;
    }
    v5 = 707;
  }
  wil::details::in1diag3::Return_Hr(
    v5,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v3,
    v9,
    v10,
    v11);
LABEL_6:
  v12 = &InputDial::InputDialTelemetry::StartDeviceListenerActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v12);
  if ( v19 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v19, 0xFFFFFFFF) )
    {
      v6 = (volatile signed __int32 *)v19;
      if ( v19 )
      {
        wil::details::shared_buffer::reset(v19 + 37);
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v6 + 11));
        if ( *((_DWORD *)v6 + 1) == 1 )
        {
          *((_DWORD *)v6 + 1) = 2;
          v7 = InputDial::InputDialTelemetry::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD *)v7 + 1), (LPCGUID)(v6 + 3));
        }
        *((_DWORD *)v6 + 1) = 3;
        operator delete((void *)v6);
      }
    }
    v19 = 0;
  }
  wil::details::shared_buffer::reset(&v18);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v17);
  if ( v15 == 1 )
  {
    v15 = 2;
    v8 = InputDial::InputDialTelemetry::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD *)v8 + 1), &ActivityId);
  }
  v15 = 3;
  if ( v14 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v13);
  return v3;
}
