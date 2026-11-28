/*
 * XREFs of ?PopulateMenu@CInputDialExperienceManager@@UAEJABV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x10290740
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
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
 *     ?AddMenuItemToJsonPayload@CInputDialExperienceManager@@AAEJABUInputDialMenuItem@@@Z @ 0x1028E036 (-AddMenuItemToJsonPayload@CInputDialExperienceManager@@AAEJABUInputDialMenuItem@@@Z.c)
 *     ?EnsureWinRTStatics@CInputDialExperienceManager@@AAEJXZ @ 0x1028E997 (-EnsureWinRTStatics@CInputDialExperienceManager@@AAEJXZ.c)
 *     ?SendMenuItemWithIconImage@CInputDialExperienceManager@@AAEJPBGIPBE@Z @ 0x10291045 (-SendMenuItemWithIconImage@CInputDialExperienceManager@@AAEJPBGIPBE@Z.c)
 *     ?StartActivity@PopulateMenuActivity@InputDialTelemetry@InputDial@@QAEXXZ @ 0x10291B95 (-StartActivity@PopulateMenuActivity@InputDialTelemetry@InputDial@@QAEXXZ.c)
 *     ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AAEJXZ @ 0x10292A24 (-TrySendAndResetJsonPayload@CInputDialExperienceManager@@AAEJXZ.c)
 *     ?GetPayload@CJsonSerializerHelper@@QAEJPAPAG@Z @ 0x102A6808 (-GetPayload@CJsonSerializerHelper@@QAEJPAPAG@Z.c)
 *     ?ResetPayload@CJsonSerializerHelper@@QAEJXZ @ 0x102A68D3 (-ResetPayload@CJsonSerializerHelper@@QAEJXZ.c)
 */

void *__thiscall CInputDialExperienceManager::PopulateMenu(CJsonSerializerHelper **this, int *a2)
{
  CJsonSerializerHelper **v3; // edi
  void *Payload; // esi
  int v5; // edx
  unsigned int v6; // ecx
  int i; // ebx
  int v8; // esi
  int v9; // edx
  int v10; // ecx
  volatile signed __int32 *v11; // edi
  struct InputDial::InputDialTelemetry *v12; // eax
  struct InputDial::InputDialTelemetry *v13; // eax
  unsigned int v15; // [esp+0h] [ebp-F8h]
  const char *v16; // [esp+4h] [ebp-F4h]
  int v17; // [esp+8h] [ebp-F0h]
  unsigned int v18; // [esp+14h] [ebp-E4h]
  unsigned __int16 *v20; // [esp+1Ch] [ebp-DCh] BYREF
  int v21; // [esp+20h] [ebp-D8h]
  int v22; // [esp+24h] [ebp-D4h]
  int *v23; // [esp+28h] [ebp-D0h]
  void **v24; // [esp+2Ch] [ebp-CCh] BYREF
  _BYTE v25[12]; // [esp+30h] [ebp-C8h] BYREF
  int v26; // [esp+3Ch] [ebp-BCh]
  int v27; // [esp+48h] [ebp-B0h]
  GUID ActivityId; // [esp+50h] [ebp-A8h] BYREF
  _BYTE v29[104]; // [esp+70h] [ebp-88h] BYREF
  volatile signed __int32 *v30; // [esp+D8h] [ebp-20h] BYREF
  volatile signed __int32 **v31; // [esp+E4h] [ebp-14h]
  int v32; // [esp+F4h] [ebp-4h]
  int retaddr; // [esp+FCh] [ebp+4h]

  v23 = a2;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v24,
    (int)"PopulateMenuActivity",
    (int)this);
  v24 = &InputDial::InputDialTelemetry::PopulateMenuActivity::`vftable';
  InputDial::InputDialTelemetry::PopulateMenuActivity::StartActivity((InputDial::InputDialTelemetry::PopulateMenuActivity *)&v24);
  v32 = 0;
  v3 = this - 14;
  Payload = (void *)CInputDialExperienceManager::EnsureWinRTStatics((CInputDialExperienceManager *)(this - 14));
  if ( (int)Payload < 0 )
  {
    v5 = 1279;
    goto LABEL_23;
  }
  v6 = 0;
  for ( i = 0; ; i += 120 )
  {
    v18 = v6;
    v8 = *v23;
    if ( v6 >= (v23[1] - *v23) / 120 )
      break;
    if ( *(_DWORD *)(i + v8 + 20) )
    {
      Payload = CInputDialExperienceManager::AddMenuItemToJsonPayload(v3, (const struct InputDialMenuItem *)(i + v8));
      if ( (int)Payload < 0 )
      {
        v5 = 1298;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          v5,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
          Payload,
          v15,
          v16,
          v17);
        goto LABEL_25;
      }
    }
    else
    {
      Payload = (void *)CInputDialExperienceManager::TrySendAndResetJsonPayload((CInputDialExperienceManager *)v3);
      if ( (int)Payload < 0 )
      {
        v5 = 1286;
        goto LABEL_23;
      }
      v20 = 0;
      v21 = 0;
      v22 = 0;
      LOBYTE(v32) = 1;
      Payload = CInputDialExperienceManager::AddMenuItemToJsonPayload(v3, (const struct InputDialMenuItem *)(i + *v23));
      if ( (int)Payload < 0 )
      {
        v9 = 1289;
        goto LABEL_18;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v20);
      v21 = -1;
      v22 = -1;
      Payload = (void *)CJsonSerializerHelper::GetPayload(this[52], &v20);
      if ( (int)Payload < 0 )
      {
        v9 = 1290;
        goto LABEL_18;
      }
      Payload = (void *)CInputDialExperienceManager::SendMenuItemWithIconImage(
                          (CInputDialExperienceManager *)v3,
                          v20,
                          *(_DWORD *)(i + *v23 + 56) - *(_DWORD *)(i + *v23 + 52),
                          *(const unsigned __int8 **)(i + *v23 + 52));
      if ( (int)Payload < 0 )
      {
        v9 = 1293;
        goto LABEL_18;
      }
      Payload = (void *)CJsonSerializerHelper::ResetPayload(this[52]);
      if ( (int)Payload < 0 )
      {
        v9 = 1294;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          v9,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
          Payload,
          v15,
          v16,
          v17);
        LOBYTE(v32) = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v20);
        goto LABEL_25;
      }
      LOBYTE(v32) = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v20);
    }
    v6 = v18 + 1;
  }
  Payload = (void *)CInputDialExperienceManager::TrySendAndResetJsonPayload((CInputDialExperienceManager *)v3);
  if ( (int)Payload < 0 )
  {
    v5 = 1302;
    goto LABEL_23;
  }
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v24, v10);
  Payload = 0;
LABEL_25:
  v32 = -1;
  v24 = &InputDial::InputDialTelemetry::PopulateMenuActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v24);
  v32 = 2;
  if ( v31 )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)v31, 0xFFFFFFFF) )
    {
      v11 = (volatile signed __int32 *)v31;
      if ( v31 )
      {
        LOBYTE(v32) = 5;
        wil::details::shared_buffer::reset(v31 + 37);
        LOBYTE(v32) = 4;
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(v11 + 11));
        if ( *((_DWORD *)v11 + 1) == 1 )
        {
          *((_DWORD *)v11 + 1) = 2;
          v12 = InputDial::InputDialTelemetry::Instance();
          _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v12 + 1), (LPCGUID)(v11 + 3));
        }
        *((_DWORD *)v11 + 1) = 3;
        LOBYTE(v32) = 2;
        operator delete((void *)v11);
      }
    }
    v31 = 0;
  }
  LOBYTE(v32) = 7;
  wil::details::shared_buffer::reset(&v30);
  LOBYTE(v32) = 6;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v29);
  if ( v27 == 1 )
  {
    v27 = 2;
    v13 = InputDial::InputDialTelemetry::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v13 + 1), &ActivityId);
  }
  v27 = 3;
  LOBYTE(v32) = 2;
  if ( v26 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v25);
  return Payload;
}
