/*
 * XREFs of ?LaunchUri@PenSignalManagerImpl@@AAEJPBG0@Z @ 0x10353DE4
 * Callers:
 *     ?LaunchFirstRunExperience@PenSignalManagerImpl@@AAEJPBG@Z @ 0x10353996 (-LaunchFirstRunExperience@PenSignalManagerImpl@@AAEJPBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??$ActivateInstance@UILauncherOptions@System@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUILauncherOptions@System@1@@Z @ 0x101D676D (--$ActivateInstance@UILauncherOptions@System@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPA.c)
 *     ??$As@UILauncherOptions2@System@Windows@@@?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x101D6845 (--$As@UILauncherOptions2@System@Windows@@@-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Micros.c)
 *     ??$?0AAPBG@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@AAE@U?$integral_constant@D$0A@@wistd@@AAPBG@Z @ 0x10353555 (--$-0AAPBG@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@AAE@U-$integral_constant@.c)
 *     ??$As@UILauncherStatics@System@Windows@@@?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x103535ED (--$As@UILauncherStatics@System@Windows@@@-$ComPtr@UIActivationFactory@@@WRL@Microsoft@@QBEJV-$Co.c)
 *     ?Destroy@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1035379B (-Destroy@-$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorT.c)
 *     ?PenSignalManager_FREApp_Tips_Launched@PenSignalManagerTelemetry@@SGXXZ @ 0x103545D6 (-PenSignalManager_FREApp_Tips_Launched@PenSignalManagerTelemetry@@SGXXZ.c)
 *     ?Stop@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x103546DF (-Stop@-$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_.c)
 *     ?get@?$static_lazy@VPenSignalManagerLogging@@@details@wil@@QAEPAVPenSignalManagerLogging@@P6AXXZ@Z @ 0x1035496C (-get@-$static_lazy@VPenSignalManagerLogging@@@details@wil@@QAEPAVPenSignalManagerLogging@@P6AXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VPenSignalManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10354B99 (-reset@-$shared_object@V-$ActivityData@VPenSignalManagerLogging@@U_TlgReflectorTag_Param0IsProvi.c)
 */

void *__thiscall PenSignalManagerImpl::LaunchUri(
        PenSignalManagerImpl *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v3; // esi
  void *ActivationFactory; // esi
  int v5; // edx
  int v6; // ebx
  int v7; // esi
  int v8; // esi
  void *v9; // eax
  int v10; // edx
  int v11; // esi
  int v12; // edx
  int v13; // esi
  int v14; // eax
  int v15; // edi
  int v16; // ecx
  int v17; // eax
  int v18; // eax
  int v20; // edi
  const unsigned __int16 *v21; // [esp+0h] [ebp-188h]
  unsigned __int16 **v22; // [esp+4h] [ebp-184h]
  int v23; // [esp+8h] [ebp-180h]
  PCWSTR v24; // [esp+14h] [ebp-174h] BYREF
  int v25; // [esp+18h] [ebp-170h] BYREF
  int v26; // [esp+1Ch] [ebp-16Ch] BYREF
  int v27; // [esp+20h] [ebp-168h] BYREF
  int v28; // [esp+24h] [ebp-164h] BYREF
  int v29; // [esp+28h] [ebp-160h] BYREF
  int v30; // [esp+2Ch] [ebp-15Ch] BYREF
  int v31; // [esp+30h] [ebp-158h] BYREF
  int v32; // [esp+34h] [ebp-154h] BYREF
  int v33; // [esp+38h] [ebp-150h] BYREF
  HSTRING_HEADER v34; // [esp+3Ch] [ebp-14Ch] BYREF
  int v35; // [esp+50h] [ebp-138h]
  HSTRING_HEADER v36; // [esp+54h] [ebp-134h] BYREF
  int v37; // [esp+68h] [ebp-120h]
  void **v38; // [esp+6Ch] [ebp-11Ch] BYREF
  _BYTE v39[12]; // [esp+70h] [ebp-118h] BYREF
  int v40; // [esp+7Ch] [ebp-10Ch]
  int v41; // [esp+88h] [ebp-100h]
  GUID v42[2]; // [esp+90h] [ebp-F8h] BYREF
  _BYTE v43[104]; // [esp+B0h] [ebp-D8h] BYREF
  volatile signed __int32 *v44[3]; // [esp+118h] [ebp-70h] BYREF
  _BYTE v45[8]; // [esp+124h] [ebp-64h] BYREF
  HSTRING_HEADER v46; // [esp+12Ch] [ebp-5Ch] BYREF
  int v47; // [esp+140h] [ebp-48h]
  HSTRING_HEADER v48; // [esp+144h] [ebp-44h] BYREF
  int v49; // [esp+158h] [ebp-30h]
  HSTRING_HEADER hstringHeader; // [esp+15Ch] [ebp-2Ch] BYREF
  int v51; // [esp+170h] [ebp-18h]
  int v52; // [esp+184h] [ebp-4h]
  int retaddr; // [esp+18Ch] [ebp+4h]

  v24 = (PCWSTR)a2;
  v25 = (int)a3;
  v31 = 0;
  v52 = 5;
  v28 = 0;
  v27 = 0;
  v32 = 0;
  v33 = 0;
  v26 = 0;
  v51 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  LOBYTE(v52) = 6;
  v3 = v51;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
  ActivationFactory = (void *)RoGetActivationFactory(v3, &_GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &v28);
  LOBYTE(v52) = 5;
  v51 = 0;
  if ( (int)ActivationFactory >= 0 )
  {
    v6 = v28;
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
           &v36,
           &v24,
           (const unsigned __int16 *)v27,
           v21,
           v22);
    LOBYTE(v52) = 7;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v31);
    ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v6 + 24))(
                                  *(_DWORD *)(*(_DWORD *)v6 + 24),
                                  v6,
                                  *(_DWORD *)(v7 + 20),
                                  &v31);
    LOBYTE(v52) = 5;
    v37 = 0;
    if ( (int)ActivationFactory < 0 )
    {
      v5 = 233;
      goto LABEL_5;
    }
    v29 = 0;
    LOBYTE(v52) = 8;
    v49 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v48, L"Windows.System.Launcher", 0x18u, 0x17u);
    LOBYTE(v52) = 9;
    v8 = v49;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
    v9 = (void *)RoGetActivationFactory(v8, &_GUID_00000035_0000_0000_c000_000000000046, &v29);
    ActivationFactory = v9;
    LOBYTE(v52) = 8;
    v49 = 0;
    if ( (int)v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        236,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
        v9,
        (unsigned int)v21,
        (const char *)v22,
        v23);
LABEL_31:
      LOBYTE(v52) = 5;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
      goto LABEL_32;
    }
    v30 = 0;
    LOBYTE(v52) = 10;
    ActivationFactory = (void *)Microsoft::WRL::ComPtr<IActivationFactory>::As<Windows::System::ILauncherStatics>(
                                  &v29,
                                  &v30);
    if ( (int)ActivationFactory < 0 )
    {
      v10 = 238;
LABEL_35:
      wil::details::in1diag3::Return_Hr(
        v10,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
        ActivationFactory,
        (unsigned int)v21,
        (const char *)v22,
        v23);
      goto LABEL_30;
    }
    if ( a3 )
    {
      PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::PenSignalManager_FREApp_Launched(
        (PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched *)&v38,
        v27,
        (const unsigned __int16 **)&v25);
      LOBYTE(v52) = 11;
      v47 = 0;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v46, L"Windows.System.LauncherOptions", 0x1Fu, 0x1Eu);
      LOBYTE(v52) = 12;
      v11 = v47;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v33);
      ActivationFactory = (void *)Windows::Foundation::ActivateInstance<Windows::System::ILauncherOptions>(&v33, v11, 0);
      LOBYTE(v52) = 11;
      v47 = 0;
      if ( (int)ActivationFactory < 0 )
      {
        v12 = 243;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          v12,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
          ActivationFactory,
          (unsigned int)v21,
          (const char *)v22,
          v23);
        LOBYTE(v52) = 10;
        v38 = &PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::`vftable';
        wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v38);
        LOBYTE(v52) = 14;
        wil::details::shared_object<wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PenSignalManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v45);
        LOBYTE(v52) = 16;
        wil::details::shared_buffer::reset(v44);
        LOBYTE(v52) = 15;
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v43);
        if ( v41 == 1 )
        {
          v41 = 2;
          v17 = wil::details::static_lazy<PenSignalManagerLogging>::get(_lambda_ee0aab4165f1bbd6ab68260800463fbf_::_lambda_invoker_cdecl_);
          _tlgWriteActivityAutoStop<70368744177664,5>(*(_QWORD **)(v17 + 4), v42);
        }
        v41 = 3;
        LOBYTE(v52) = 14;
        if ( v40 )
          wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v39);
        LOBYTE(v52) = 10;
        goto LABEL_30;
      }
      ActivationFactory = (void *)Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>::As<Windows::System::ILauncherOptions2>(
                                    &v33,
                                    &v26);
      if ( (int)ActivationFactory < 0 )
      {
        v12 = 244;
        goto LABEL_19;
      }
      v13 = v26;
      v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &v34,
              (PCWSTR *)&v25,
              (const unsigned __int16 *)v27,
              v21,
              v22);
      LOBYTE(v52) = 13;
      ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v13 + 28))(
                                    *(_DWORD *)(*(_DWORD *)v13 + 28),
                                    v13,
                                    *(_DWORD *)(v14 + 20));
      LOBYTE(v52) = 11;
      v35 = 0;
      if ( (int)ActivationFactory < 0 )
      {
        v12 = 245;
        goto LABEL_19;
      }
      v15 = v30;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v32);
      ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, int, int, int, int *))(*(_DWORD *)v15 + 36))(
                                    *(_DWORD *)(*(_DWORD *)v15 + 36),
                                    v15,
                                    v31,
                                    v33,
                                    &v32);
      if ( (int)ActivationFactory < 0 )
      {
        v12 = 246;
        goto LABEL_19;
      }
      wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop(v16);
      LOBYTE(v52) = 10;
      v38 = &PenSignalManagerTelemetry::PenSignalManager_FREApp_Launched::`vftable';
      wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v38);
      LOBYTE(v52) = 17;
      wil::details::shared_object<wil::ActivityBase<PenSignalManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PenSignalManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v45);
      LOBYTE(v52) = 19;
      wil::details::shared_buffer::reset(v44);
      LOBYTE(v52) = 18;
      wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v43);
      if ( v41 == 1 )
      {
        v41 = 2;
        v18 = wil::details::static_lazy<PenSignalManagerLogging>::get(_lambda_ee0aab4165f1bbd6ab68260800463fbf_::_lambda_invoker_cdecl_);
        _tlgWriteActivityAutoStop<70368744177664,5>(*(_QWORD **)(v18 + 4), v42);
      }
      v41 = 3;
      LOBYTE(v52) = 17;
      if ( v40 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v39);
      LOBYTE(v52) = 10;
    }
    else
    {
      PenSignalManagerTelemetry::PenSignalManager_FREApp_Tips_Launched();
      v20 = v30;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v32);
      ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v20 + 32))(
                                    *(_DWORD *)(*(_DWORD *)v20 + 32),
                                    v20,
                                    v31,
                                    &v32);
      if ( (int)ActivationFactory < 0 )
      {
        v10 = 252;
        goto LABEL_35;
      }
    }
    ActivationFactory = 0;
LABEL_30:
    LOBYTE(v52) = 8;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
    goto LABEL_31;
  }
  v5 = 232;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    v5,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
    ActivationFactory,
    (unsigned int)v21,
    (const char *)v22,
    v23);
LABEL_32:
  LOBYTE(v52) = 4;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
  LOBYTE(v52) = 3;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v33);
  LOBYTE(v52) = 2;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v32);
  LOBYTE(v52) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
  LOBYTE(v52) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
  v52 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v31);
  return ActivationFactory;
}
