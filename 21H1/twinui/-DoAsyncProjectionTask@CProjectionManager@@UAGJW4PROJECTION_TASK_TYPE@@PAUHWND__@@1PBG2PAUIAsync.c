/*
 * XREFs of ?DoAsyncProjectionTask@CProjectionManager@@UAGJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2PAUIAsyncCallback@@@Z @ 0x103403F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1009C978 (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x1009CBFB (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Destroy@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x1009CC5E (-Destroy@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IAEKXZ @ 0x100C4E03 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IAE?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x100C5654 (-SiteUnk@CWRLObjectWithGITSite@@IAE-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QAAXPBGZZ @ 0x100CBF52 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QAAXPBGZZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x1019EEA5 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QAE@ABV012@@Z @ 0x101BFB01 (--0-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 *     ??1CAutoSRWExclusiveLock@@QAE@XZ @ 0x102CAC99 (--1CAutoSRWExclusiveLock@@QAE@XZ.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_bed223f88e7b46ddc5f1272044670b36__&__1_long___lambda_bed223f88e7b46ddc5f1272044670b36__&_ @ 0x1033EDCF (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__std_ea_1033EDCF.c)
 *     ??$TraceDbgMsg@AAY0GP@$$CBG@ProjectionManagerTelemetry@@SGXAAY0GP@$$CBG@Z @ 0x1033F33B (--$TraceDbgMsg@AAY0GP@$$CBG@ProjectionManagerTelemetry@@SGXAAY0GP@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AAY0FC@$$CBGAAJ@ProjectionManagerTelemetry@@SGXAAY0FC@$$CBGAAJ@Z @ 0x1033F5E5 (--$TraceDbgMsg@AAY0FC@$$CBGAAJ@ProjectionManagerTelemetry@@SGXAAY0FC@$$CBGAAJ@Z.c)
 *     ??4?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@QAEAAV012@PAUIAsyncCallback@@@Z @ 0x1033FEA4 (--4-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@QAEAAV012@PAUIAsyncCallback@@@Z.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VProjectionManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x10340094 (--_GRefAndObject@-$shared_object@V-$ActivityData@VProjectionManagerLogging@@U_TlgReflectorTag_Pa.c)
 *     ?Instance@ProjectionManagerTelemetry@@KGPAV1@XZ @ 0x10340CC9 (-Instance@ProjectionManagerTelemetry@@KGPAV1@XZ.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SG_NE_K@Z @ 0x10340D14 (-IsEnabled@ProjectionManagerTelemetry@@SG_NE_K@Z.c)
 *     ?Provider@ProjectionManagerLogging@@SGQBU_tlgProvider_t@@XZ @ 0x10341085 (-Provider@ProjectionManagerLogging@@SGQBU_tlgProvider_t@@XZ.c)
 *     ?StartActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@QAEXIPAUHWND__@@0PBG1@Z @ 0x103413BB (-StartActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@QAEXIPAUHWND__@@0PBG1@Z.c)
 *     ?_s_NotifyCallback@CProjectionManager@@CGXPAUIAsyncCallback@@J@Z @ 0x103450D4 (-_s_NotifyCallback@CProjectionManager@@CGXPAUIAsyncCallback@@J@Z.c)
 */

int __fastcall CProjectionManager::DoAsyncProjectionTask(
        unsigned __int8 a1,
        int a2,
        int a3,
        int a4,
        HWND a5,
        HWND a6,
        unsigned __int16 *a7,
        unsigned __int16 *a8,
        int *a9)
{
  int v9; // ecx
  ProjectionManagerTelemetry *v10; // eax
  int v11; // ebx
  int v12; // esi
  int *v13; // eax
  HWND v14; // edi
  void **v15; // eax
  HWND v16; // ebx
  int v17; // ecx
  int v18; // edi
  const struct _tlgProvider_t *v19; // eax
  struct IAsyncCallback *v21; // [esp-Ch] [ebp-158h]
  int v22; // [esp-8h] [ebp-154h]
  unsigned __int64 v23; // [esp+0h] [ebp-14Ch]
  HWND v24; // [esp+0h] [ebp-14Ch]
  int v25[4]; // [esp+14h] [ebp-138h] BYREF
  _DWORD v26[4]; // [esp+24h] [ebp-128h] BYREF
  _DWORD v27[4]; // [esp+34h] [ebp-118h] BYREF
  int v28[3]; // [esp+44h] [ebp-108h] BYREF
  char v29; // [esp+50h] [ebp-FCh]
  int v30[3]; // [esp+54h] [ebp-F8h] BYREF
  char v31; // [esp+60h] [ebp-ECh]
  int *v32; // [esp+64h] [ebp-E8h]
  int v33; // [esp+68h] [ebp-E4h]
  void *v34; // [esp+6Ch] [ebp-E0h] BYREF
  HWND v35; // [esp+70h] [ebp-DCh] BYREF
  void *ppvOut; // [esp+74h] [ebp-D8h] BYREF
  HWND v37; // [esp+78h] [ebp-D4h] BYREF
  void **v38; // [esp+7Ch] [ebp-D0h] BYREF
  _BYTE v39[12]; // [esp+80h] [ebp-CCh] BYREF
  int v40; // [esp+8Ch] [ebp-C0h]
  int v41; // [esp+98h] [ebp-B4h]
  GUID v42; // [esp+A0h] [ebp-ACh] BYREF
  _BYTE v43[104]; // [esp+C0h] [ebp-8Ch] BYREF
  volatile signed __int32 *v44; // [esp+128h] [ebp-24h] BYREF
  volatile signed __int32 *v45; // [esp+134h] [ebp-18h]
  int v46; // [esp+148h] [ebp-4h]

  v33 = a3;
  v35 = a5;
  v37 = a6;
  v34 = a8;
  v32 = a9;
  if ( ProjectionManagerTelemetry::IsEnabled(a1, v23) )
  {
    v10 = ProjectionManagerTelemetry::Instance();
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v10,
      L"CProjectionManager::DoAsyncProjectionTask - called with taskType: %d, hwndTarget: 0x%p, hwndAnchor: 0x%p, pszDispl"
       "ayInstanceId: %ls, pszAEPDeviceIdToDisconnect=%ls, pCallback: 0x%p",
      a4,
      v35,
      v37,
      a7,
      a8,
      a9);
  }
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v38,
    (int)"DoProjectionTaskActivity",
    v9);
  v38 = &ProjectionManagerTelemetry::DoProjectionTaskActivity::`vftable';
  ProjectionManagerTelemetry::DoProjectionTaskActivity::StartActivity(
    (ProjectionManagerTelemetry::DoProjectionTaskActivity *)&v38,
    a4,
    a5,
    v37,
    a7,
    a8);
  ppvOut = (void *)(v33 + 24);
  AcquireSRWLockExclusive((PSRWLOCK)(v33 + 24));
  v11 = 0;
  if ( *(_BYTE *)(v33 + 32) )
  {
    v11 = -2147024891;
  }
  else
  {
    Microsoft::WRL::ComPtr<IAsyncCallback>::operator=((int **)(v33 + 28), v32);
    *(_BYTE *)(v33 + 32) = 1;
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((PSRWLOCK *)&ppvOut);
  if ( v11 < 0 )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[111]>(L"CProjectionManager::DoAsyncProjectionTask - t"
                                                                            "here is a pending task; the current call will fail");
  }
  else
  {
    v12 = v33 - 68;
    ppvOut = (void *)(v33 - 68);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&ppvOut);
    memset(v28, 0, sizeof(v28));
    v29 = 0;
    if ( a7 )
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              v28,
              a7,
              0xFFFFFFFF);
    else
      v11 = 0;
    if ( v11 >= 0 )
    {
      memset(v30, 0, sizeof(v30));
      v31 = 0;
      if ( v34 )
        v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                v30,
                (unsigned __int16 *)v34,
                0xFFFFFFFF);
      else
        v11 = 0;
      if ( v11 >= 0 )
      {
        v25[0] = v12;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v25);
        v25[1] = a4;
        v25[2] = (int)v35;
        v25[3] = (int)v37;
        Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
          v26,
          v28);
        Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
          v27,
          v30);
        v13 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IAsyncCallback::___long__::DelegateInvokeHelper_IAsyncCallback__lambda_bed223f88e7b46ddc5f1272044670b36_____1_long___lambda_bed223f88e7b46ddc5f1272044670b36____(
                (int *)&v37,
                (int)v25);
        v14 = (HWND)*v13;
        *v13 = 0;
        v35 = v14;
        if ( v37 )
        {
          v24 = v37;
          v37 = 0;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release((int)v24);
        }
        ppvOut = 0;
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
        v15 = CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)(v33 - 52), &v34);
        v16 = (HWND)IUnknown_QueryService(
                      (IUnknown *)*v15,
                      &IID_IImmersiveApplicationManager,
                      &_GUID_bf63999f_7411_40da_861c_df72c0ffee84,
                      &ppvOut);
        v37 = v16;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v34);
        if ( (int)v16 < 0
          || (v11 = (*(int (__thiscall **)(_DWORD, void *, HWND))(*(_DWORD *)ppvOut + 64))(
                      *(_DWORD *)(*(_DWORD *)ppvOut + 64),
                      ppvOut,
                      v14),
              v37 = (HWND)v11,
              v11 < 0) )
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[82],long &>(v17, &v37);
          v18 = v33 + 24;
          v34 = (void *)(v33 + 24);
          AcquireSRWLockExclusive((PSRWLOCK)(v33 + 24));
          *(_BYTE *)(v18 + 8) = 0;
          Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((int **)(v18 + 4));
          CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((PSRWLOCK *)&v34);
          v11 = -2147418113;
        }
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
        Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((int **)&v35);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v27);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v26);
        if ( v25[0] )
        {
          v22 = v25[0];
          (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v25[0] + 8))(*(_DWORD *)(*(_DWORD *)v25[0] + 8));
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v30);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v28);
    if ( v12 )
    {
      v21 = (struct IAsyncCallback *)v12;
      (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8));
    }
  }
  if ( v11 < 0 && v32 )
    CProjectionManager::_s_NotifyCallback(v21, v22);
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &v38,
    v11);
  v38 = &ProjectionManagerTelemetry::DoProjectionTaskActivity::`vftable';
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v38);
  if ( v45 )
  {
    if ( !_InterlockedExchangeAdd(v45, 0xFFFFFFFF) && v45 )
      wil::details::shared_object<wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ProjectionManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
        (int)v45,
        (int)v45);
    v45 = 0;
  }
  v46 = 0;
  wil::details::shared_buffer::reset(&v44);
  v46 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v43);
  if ( v41 == 1 )
  {
    v41 = 2;
    v19 = ProjectionManagerLogging::Provider();
    _tlgWriteActivityAutoStop<35184372088832,5>(v19, &v42);
  }
  v41 = 3;
  if ( v40 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v39);
  return v11;
}
