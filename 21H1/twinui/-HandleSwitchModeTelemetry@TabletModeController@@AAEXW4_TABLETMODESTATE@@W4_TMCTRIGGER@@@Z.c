/*
 * XREFs of ?HandleSwitchModeTelemetry@TabletModeController@@AAEXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x100FDA74
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QAEJXZ @ 0x10106759 (-RuntimeClassInitialize@TabletModeController@@QAEJXZ.c)
 *     _lambda_2121dba436afaa181f3fad873354b144_::operator() @ 0x1014F8CF (_lambda_2121dba436afaa181f3fad873354b144_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x100B1C17 (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$C.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IAE?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x100C5654 (-SiteUnk@CWRLObjectWithGITSite@@IAE-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?StartActivity@TMCSwitchMode@TabletModeControllerTelemetry@@QAEXHHIPBG_NI@Z @ 0x100E9AC9 (-StartActivity@TMCSwitchMode@TabletModeControllerTelemetry@@QAEXHHIPBG_NI@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV01@_N@Z @ 0x100E9DF3 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorT_ea_100E9DF3.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x100E9E6C (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorT_ea_100E9E6C.c)
 *     ??4TMCSwitchMode@TabletModeControllerTelemetry@@QAEAAV01@$$QAV01@@Z @ 0x100FD9D3 (--4TMCSwitchMode@TabletModeControllerTelemetry@@QAEAAV01@$$QAV01@@Z.c)
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x100FF0E8 (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x10124893 (-reset@-$shared_object@V-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProvi.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x101EDA54 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 */

void __thiscall TabletModeController::HandleSwitchModeTelemetry(RTL_SRWLOCK *this, int a2, int a3)
{
  RTL_SRWLOCK *v3; // edi
  void **v4; // eax
  bool v5; // bl
  void **v6; // eax
  bool v7; // bl
  int v8; // ecx
  unsigned __int16 *v9; // esi
  RTL_SRWLOCK *v10; // esi
  wil::details::ThreadFailureCallbackHolder *v11; // ecx
  void *v12; // esi
  CEnumerableObjectCollection *v13; // edi
  int v14; // esi
  struct WindowManagementLogging *v15; // eax
  struct WindowManagementLogging *v16; // eax
  _DWORD *Ptr; // eax
  RTL_SRWLOCK *v18; // edi
  int v19; // ecx
  unsigned __int16 *v20; // esi
  int v21; // ecx
  struct WindowManagementLogging *v22; // eax
  struct WindowManagementLogging *v23; // eax
  struct WindowManagementLogging *v24; // eax
  unsigned __int16 *v25; // [esp+10h] [ebp-274h] BYREF
  int v26; // [esp+14h] [ebp-270h]
  int v27; // [esp+18h] [ebp-26Ch]
  unsigned int v28; // [esp+1Ch] [ebp-268h] BYREF
  bool v29[4]; // [esp+20h] [ebp-264h]
  unsigned int v30; // [esp+24h] [ebp-260h] BYREF
  void *ppvOut; // [esp+28h] [ebp-25Ch] BYREF
  void *v32; // [esp+2Ch] [ebp-258h] BYREF
  RTL_SRWLOCK *v33; // [esp+30h] [ebp-254h]
  CEnumerableObjectCollection *v34; // [esp+34h] [ebp-250h] BYREF
  int v35; // [esp+38h] [ebp-24Ch] BYREF
  void *v36; // [esp+3Ch] [ebp-248h] BYREF
  void **v37; // [esp+40h] [ebp-244h] BYREF
  char v38; // [esp+44h] [ebp-240h] BYREF
  int v39; // [esp+50h] [ebp-234h]
  int v40; // [esp+5Ch] [ebp-228h]
  char v41[32]; // [esp+64h] [ebp-220h] BYREF
  char v42[104]; // [esp+84h] [ebp-200h] BYREF
  volatile signed __int32 *v43; // [esp+ECh] [ebp-198h] BYREF
  char v44[4]; // [esp+F8h] [ebp-18Ch] BYREF
  void **v45; // [esp+FCh] [ebp-188h] BYREF
  _BYTE v46[12]; // [esp+100h] [ebp-184h] BYREF
  int v47; // [esp+10Ch] [ebp-178h]
  int v48; // [esp+118h] [ebp-16Ch]
  _BYTE v49[32]; // [esp+120h] [ebp-164h] BYREF
  _BYTE v50[104]; // [esp+140h] [ebp-144h] BYREF
  volatile signed __int32 *v51[3]; // [esp+1A8h] [ebp-DCh] BYREF
  char v52[4]; // [esp+1B4h] [ebp-D0h] BYREF
  int v53; // [esp+1B8h] [ebp-CCh] BYREF
  _BYTE v54[12]; // [esp+1BCh] [ebp-C8h] BYREF
  int v55; // [esp+1C8h] [ebp-BCh]
  int v56; // [esp+1D4h] [ebp-B0h]
  _BYTE v57[32]; // [esp+1DCh] [ebp-A8h] BYREF
  _BYTE v58[104]; // [esp+1FCh] [ebp-88h] BYREF
  volatile signed __int32 *v59[3]; // [esp+264h] [ebp-20h] BYREF
  _BYTE v60[16]; // [esp+270h] [ebp-14h] BYREF
  int v61; // [esp+280h] [ebp-4h]

  v3 = this;
  v33 = this;
  v28 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v29[0] = 0;
  ppvOut = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  v4 = CWRLObjectWithGITSite::SiteUnk(v3, &v36);
  v5 = IUnknown_QueryService(
         (IUnknown *)*v4,
         &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &ppvOut) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v36);
  if ( v5 )
  {
    v12 = ppvOut;
    v34 = 0;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v34);
    if ( (*(int (__thiscall **)(_DWORD, void *, CEnumerableObjectCollection **))(*(_DWORD *)v12 + 16))(
           *(_DWORD *)(*(_DWORD *)v12 + 16),
           v12,
           &v34) >= 0
      && (*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, unsigned int *))(*(_DWORD *)v34 + 12))(
           *(_DWORD *)(*(_DWORD *)v34 + 12),
           v34,
           &v28) >= 0 )
    {
      v13 = v34;
      v35 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v35);
      if ( (*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, _DWORD, GUID *, int *))(*(_DWORD *)v13 + 16))(
             *(_DWORD *)(*(_DWORD *)v13 + 16),
             v13,
             0,
             &_GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
             &v35) >= 0 )
      {
        v14 = v35;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v25);
        v26 = -1;
        v27 = -1;
        (*(void (__thiscall **)(_DWORD, int, unsigned __int16 **))(*(_DWORD *)v14 + 68))(
          *(_DWORD *)(*(_DWORD *)v14 + 68),
          v14,
          &v25);
        v36 = 0;
        v29[0] = Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v35, (int *)&v36) >= 0;
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v36);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v35);
      v3 = v33;
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v34);
  }
  v30 = 0;
  v32 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v32);
  v6 = CWRLObjectWithGITSite::SiteUnk(v3, &v36);
  v7 = IUnknown_QueryService(
         (IUnknown *)*v6,
         (const GUID *const)&SID_VirtualDesktopManager,
         &_GUID_f31574d6_b682_4cdc_bd56_1827860abec6,
         &v32) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v36);
  if ( v7 )
    (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v32 + 12))(
      *(_DWORD *)(*(_DWORD *)v32 + 12),
      v32,
      &v30);
  if ( !LOBYTE(v3[83].Ptr) )
  {
    v9 = v25;
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)&v53,
      (int)"TMCSwitchMode",
      v8);
    v53 = (int)&TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
    TabletModeControllerTelemetry::TMCSwitchMode::StartActivity(
      (TabletModeControllerTelemetry::TMCSwitchMode *)&v53,
      a3,
      a2,
      v28,
      v9,
      v29[0],
      v30);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)&v45,
      &v53,
      0);
    v10 = v33;
    v45 = &TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
    TabletModeControllerTelemetry::TMCSwitchMode::operator=(&v33[36].Ptr, &v45);
    v45 = &TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v45);
    v61 = 0;
    wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v52);
    LOBYTE(v61) = 2;
    wil::details::shared_buffer::reset(v51);
    LOBYTE(v61) = 1;
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v50);
    if ( v48 == 1 )
    {
      v48 = 2;
      v15 = WindowManagementLogging::Instance();
      _tlgWriteActivityAutoStop<70368744177664,5>(*((_DWORD *)v15 + 1), v49);
    }
    v48 = 3;
    LOBYTE(v61) = 0;
    if ( v47 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v46);
    v61 = -1;
    LOBYTE(v10[83].Ptr) = 1;
    v53 = (int)&TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v53);
    v61 = 3;
    wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v60);
    LOBYTE(v61) = 5;
    wil::details::shared_buffer::reset(v59);
    LOBYTE(v61) = 4;
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v58);
    if ( v56 == 1 )
    {
      v56 = 2;
      v16 = WindowManagementLogging::Instance();
      _tlgWriteActivityAutoStop<70368744177664,5>(*((_DWORD *)v16 + 1), v57);
    }
    v56 = 3;
    LOBYTE(v61) = 3;
    if ( !v55 )
      goto LABEL_12;
    v11 = (wil::details::ThreadFailureCallbackHolder *)v54;
LABEL_32:
    wil::details::ThreadFailureCallbackHolder::StopWatching(v11);
    goto LABEL_12;
  }
  Ptr = v3[42].Ptr;
  v18 = v3 + 36;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v37,
    v18,
    *Ptr == 1);
  v37 = &TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v19);
  v20 = v25;
  LOBYTE(v33[83].Ptr) = 0;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v53,
    (int)"TMCSwitchMode",
    v21);
  v53 = (int)&TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
  TabletModeControllerTelemetry::TMCSwitchMode::StartActivity(
    (TabletModeControllerTelemetry::TMCSwitchMode *)&v53,
    a3,
    a2,
    v28,
    v20,
    v29[0],
    v30);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v45,
    &v53,
    0);
  v45 = &TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
  TabletModeControllerTelemetry::TMCSwitchMode::operator=(v18, &v45);
  v45 = &TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v45);
  v61 = 6;
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v52);
  LOBYTE(v61) = 8;
  wil::details::shared_buffer::reset(v51);
  LOBYTE(v61) = 7;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v50);
  if ( v48 == 1 )
  {
    v48 = 2;
    v22 = WindowManagementLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_DWORD *)v22 + 1), v49);
  }
  v48 = 3;
  LOBYTE(v61) = 6;
  if ( v47 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v46);
  v61 = -1;
  v53 = (int)&TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
  LOBYTE(v33[83].Ptr) = 1;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v53);
  v61 = 9;
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v60);
  LOBYTE(v61) = 11;
  wil::details::shared_buffer::reset(v59);
  LOBYTE(v61) = 10;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v58);
  if ( v56 == 1 )
  {
    v56 = 2;
    v23 = WindowManagementLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_DWORD *)v23 + 1), v57);
  }
  v56 = 3;
  LOBYTE(v61) = 9;
  if ( v55 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v54);
  v61 = -1;
  v37 = &TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v37);
  v61 = 12;
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v44);
  LOBYTE(v61) = 14;
  wil::details::shared_buffer::reset(&v43);
  LOBYTE(v61) = 13;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v42);
  if ( v40 == 1 )
  {
    v40 = 2;
    v24 = WindowManagementLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_DWORD *)v24 + 1), v41);
  }
  v40 = 3;
  LOBYTE(v61) = 12;
  if ( v39 )
  {
    v11 = (wil::details::ThreadFailureCallbackHolder *)&v38;
    goto LABEL_32;
  }
LABEL_12:
  v61 = -1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v32);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v25);
}
