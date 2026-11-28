/*
 * XREFs of ?Activate@LowDiskNotificationActivationCallback@@UAGJPBG0PBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x69A7A010
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z @ 0x69968833 (-SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Instance@Shell32Logging@@KGPAV1@XZ @ 0x69983264 (-Instance@Shell32Logging@@KGPAV1@XZ.c)
 *     ??$QueueTask@V_lambda_0d096d50e0f651bb6a842a038d61881a_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@$$QAV_lambda_0d096d50e0f651bb6a842a038d61881a_@@@Z @ 0x6998AD9E (--$QueueTask@V_lambda_0d096d50e0f651bb6a842a038d61881a_@@@ComTaskPool@Internal@Windows@@SGJW4Tas.c)
 *     ??$QueueTask@V_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@$$QAV_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@@Z @ 0x6998ADF3 (--$QueueTask@V_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@@ComTaskPool@Internal@Windows@@SGJW4Tas.c)
 *     ??$StorageToastClicks@KAAJAAK@Shell32LoggingTelemetry@@SGX$$QAKAAJAAK@Z @ 0x6998AEB8 (--$StorageToastClicks@KAAJAAK@Shell32LoggingTelemetry@@SGX$$QAKAAJAAK@Z.c)
 *     ??0_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@QAE@ABVWinOldLowStorageCleanup@Shell32LoggingTelemetry@@@Z @ 0x6998B03C (--0_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@QAE@ABVWinOldLowStorageCleanup@Shell32LoggingTelem.c)
 *     ??1_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@QAE@XZ @ 0x6998B0C6 (--1_lambda_65fbbeabb3ddcb49fcf2b980756100cb_@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A26451 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAPAUIUriRuntimeClass@Foundation@Windows@@XZ @ 0x69A3749F (--B-$ComPtrRef@V-$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Micr.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??0?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69A67E08 (--0-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Destroy@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69A68718 (-Destroy@-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?reset@?$shared_object@V?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69A6C6A9 (-reset@-$shared_object@V-$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsPr_ea_69A6C6A9.c)
 *     ??$?0$0BD@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0BD@$$CBG@Z @ 0x69A7936D (--$-0$0BD@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0BD@$$CBG@Z.c)
 *     ??$?0$0BH@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0BH@$$CBG@Z @ 0x69A7938C (--$-0$0BH@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0BH@$$CBG@Z.c)
 *     ??$?0$0BI@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0BI@$$CBG@Z @ 0x69A793AB (--$-0$0BI@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0BI@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YGJPAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x69A796AD (--$GetActivationFactory@V-$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Foundation@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YGJPAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x69A7971F (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ?StartActivity@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QAEXPBG@Z @ 0x69A7ABB3 (-StartActivity@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QAEXPBG@Z.c)
 */

int __stdcall LowDiskNotificationActivationCallback::Activate(
        LowDiskNotificationActivationCallback *this,
        const unsigned __int16 *a2,
        LPCWCH lpString1,
        const struct NOTIFICATION_USER_INPUT_DATA *a4,
        unsigned int a5)
{
  int v5; // ecx
  _lambda_65fbbeabb3ddcb49fcf2b980756100cb_ *v6; // eax
  int v7; // ecx
  struct Shell32Logging *v8; // eax
  HSTRING_HEADER *v9; // eax
  int v10; // esi
  void *v11; // esi
  int (__thiscall *v12)(_DWORD, void *, unsigned int, int *); // ebx
  int *v13; // eax
  int *v14; // edi
  HSTRING_HEADER *v15; // eax
  PVOID Reserved1; // ecx
  void *v17; // esi
  int (__thiscall *v18)(_DWORD, void *, unsigned int, int *); // edi
  int *v19; // eax
  void *v21; // eax
  const HKEY__ *v22; // ebx
  const WCHAR *v23; // edi
  int *v24; // eax
  int *v25; // edx
  int *v26; // ecx
  HSTRING_HEADER *v27; // eax
  void *v28; // esi
  int (__thiscall *v29)(_DWORD, void *, PVOID, int *); // ebx
  int *v30; // edi
  HSTRING_HEADER *v31; // eax
  HSTRING_HEADER *v32; // eax
  PVOID v33; // ecx
  void *v34; // esi
  int (__thiscall *v35)(_DWORD, void *, unsigned int, int *); // edi
  int *v36; // eax
  PVOID v37; // [esp-8h] [ebp-39Ch]
  const unsigned __int16 *v38; // [esp+0h] [ebp-394h]
  const unsigned __int16 *v39; // [esp+0h] [ebp-394h]
  const unsigned __int16 *v40; // [esp+0h] [ebp-394h]
  unsigned int v41; // [esp+0h] [ebp-394h]
  const unsigned __int16 *v42; // [esp+0h] [ebp-394h]
  unsigned int *v43; // [esp+4h] [ebp-390h]
  unsigned int v44; // [esp+4h] [ebp-390h]
  unsigned int v45; // [esp+4h] [ebp-390h]
  const char *v46; // [esp+4h] [ebp-390h]
  unsigned int v47; // [esp+4h] [ebp-390h]
  int v48; // [esp+8h] [ebp-38Ch]
  _BYTE v49[188]; // [esp+10h] [ebp-384h] BYREF
  HSTRING_HEADER v50; // [esp+CCh] [ebp-2C8h] BYREF
  HSTRING_HEADER v51; // [esp+E4h] [ebp-2B0h] BYREF
  HSTRING_HEADER v52; // [esp+FCh] [ebp-298h] BYREF
  HSTRING_HEADER v53; // [esp+114h] [ebp-280h] BYREF
  HSTRING_HEADER v54; // [esp+12Ch] [ebp-268h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+144h] [ebp-250h] BYREF
  unsigned int v56; // [esp+158h] [ebp-23Ch]
  int v57; // [esp+15Ch] [ebp-238h] BYREF
  int *v58; // [esp+160h] [ebp-234h] BYREF
  int v59; // [esp+164h] [ebp-230h] BYREF
  int v60; // [esp+168h] [ebp-22Ch] BYREF
  int v61; // [esp+16Ch] [ebp-228h] BYREF
  int v62; // [esp+170h] [ebp-224h] BYREF
  unsigned int *v63; // [esp+174h] [ebp-220h] BYREF
  int v64; // [esp+178h] [ebp-21Ch] BYREF
  int v65; // [esp+17Ch] [ebp-218h] BYREF
  int v66; // [esp+180h] [ebp-214h] BYREF
  int v67; // [esp+184h] [ebp-210h] BYREF
  int v68; // [esp+188h] [ebp-20Ch] BYREF
  int v69; // [esp+18Ch] [ebp-208h] BYREF
  int v70; // [esp+190h] [ebp-204h] BYREF
  int v71; // [esp+194h] [ebp-200h] BYREF
  int v72; // [esp+198h] [ebp-1FCh] BYREF
  int *v73; // [esp+19Ch] [ebp-1F8h] BYREF
  unsigned int *v74; // [esp+1A0h] [ebp-1F4h] BYREF
  int v75; // [esp+1A4h] [ebp-1F0h] BYREF
  LSTATUS v76; // [esp+1A8h] [ebp-1ECh] BYREF
  int v77; // [esp+1ACh] [ebp-1E8h] BYREF
  int v78; // [esp+1B0h] [ebp-1E4h] BYREF
  int v79; // [esp+1B4h] [ebp-1E0h]
  int v80; // [esp+1B8h] [ebp-1DCh] BYREF
  int v81; // [esp+1BCh] [ebp-1D8h] BYREF
  void **v82; // [esp+1C0h] [ebp-1D4h] BYREF
  _BYTE v83[12]; // [esp+1C4h] [ebp-1D0h] BYREF
  int v84; // [esp+1D0h] [ebp-1C4h]
  int v85; // [esp+1DCh] [ebp-1B8h]
  GUID v86; // [esp+1E4h] [ebp-1B0h] BYREF
  _BYTE v87[104]; // [esp+204h] [ebp-190h] BYREF
  volatile signed __int32 *v88; // [esp+26Ch] [ebp-128h] BYREF
  char *v89; // [esp+278h] [ebp-11Ch] BYREF
  int v90; // [esp+27Ch] [ebp-118h] BYREF
  int v91; // [esp+280h] [ebp-114h] BYREF
  int v92; // [esp+284h] [ebp-110h] BYREF
  int v93; // [esp+288h] [ebp-10Ch] BYREF
  int v94; // [esp+28Ch] [ebp-108h] BYREF
  int pvData; // [esp+290h] [ebp-104h] BYREF
  void *v96; // [esp+294h] [ebp-100h] BYREF
  void *v97; // [esp+298h] [ebp-FCh] BYREF
  unsigned int v98; // [esp+29Ch] [ebp-F8h] BYREF
  int v99; // [esp+2A0h] [ebp-F4h] BYREF
  void *v100; // [esp+2A4h] [ebp-F0h] BYREF
  void *v101; // [esp+2A8h] [ebp-ECh] BYREF
  unsigned int v102; // [esp+2ACh] [ebp-E8h] BYREF
  LPVOID ppv; // [esp+2B0h] [ebp-E4h] BYREF
  _BYTE v104[220]; // [esp+2B4h] [ebp-E0h] BYREF
  int v105; // [esp+390h] [ebp-4h]

  v79 = 0;
  if ( CompareStringOrdinal(lpString1, -1, L"command:DeleteWinOld_Yes", -1, 0) == 2 )
  {
    v70 = 0;
    v62 = 0;
    v57 = 0;
    Shell32LoggingTelemetry::StorageToastClicks<unsigned long,long &,unsigned long &>(&v57, &v62, &v70);
    wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)&v82,
      (int)"WinOldLowStorageCleanup",
      v5);
    v82 = &Shell32LoggingTelemetry::WinOldLowStorageCleanup::`vftable';
    Shell32LoggingTelemetry::WinOldLowStorageCleanup::StartActivity(
      (Shell32LoggingTelemetry::WinOldLowStorageCleanup *)&v82,
      lpString1);
    v6 = _lambda_65fbbeabb3ddcb49fcf2b980756100cb_::_lambda_65fbbeabb3ddcb49fcf2b980756100cb_(
           (_lambda_65fbbeabb3ddcb49fcf2b980756100cb_ *)v49,
           (const struct Shell32LoggingTelemetry::WinOldLowStorageCleanup *)&v82);
    Windows::Internal::ComTaskPool::QueueTask<_lambda_65fbbeabb3ddcb49fcf2b980756100cb_>(v7, (int)v6);
    _lambda_65fbbeabb3ddcb49fcf2b980756100cb_::~_lambda_65fbbeabb3ddcb49fcf2b980756100cb_((_lambda_65fbbeabb3ddcb49fcf2b980756100cb_ *)v49);
    v82 = &Shell32LoggingTelemetry::WinOldLowStorageCleanup::`vftable';
    wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v82);
    wil::details::shared_object<wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v89);
    wil::details::shared_buffer::reset(&v88);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v87);
    if ( v85 == 1 )
    {
      v85 = 2;
      v8 = Shell32Logging::Instance();
      _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v8 + 1), &v86);
    }
    v85 = 3;
    if ( v84 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v83);
    return 0;
  }
  if ( CompareStringOrdinal(lpString1, -1, L"command:DeleteWinOld_No", -1, 0) != 2 )
  {
    if ( CompareStringOrdinal(lpString1, -1, L"command:StoragePolicies_ReminderToast", -1, 0) == 2 )
    {
      v76 = SHRegSetDWORD(
              L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
              HKEY_CURRENT_USER,
              (const WCHAR *)&stru_6984E4F8,
              (const unsigned __int16 *)1,
              v38,
              (unsigned int)v43);
      v77 = 1;
      v75 = 1;
      Shell32LoggingTelemetry::StorageToastClicks<unsigned long,long &,unsigned long &>(&v75, &v76, &v77);
      return 0;
    }
    if ( CompareStringOrdinal(lpString1, -1, L"command:LaunchStoragePolicies", -1, 0) == 2 )
    {
      v100 = 0;
      v105 = 0;
      v101 = 0;
      v102 = 0;
      v99 = 0;
      v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v51, L"Windows.Foundation.Uri");
      LOBYTE(v105) = 4;
      v10 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
              v9[1].Reserved.Reserved1,
              (int *)&v101);
      v81 = v10;
      if ( v10 >= 0 )
      {
        v11 = v101;
        v12 = *(int (__thiscall **)(_DWORD, void *, unsigned int, int *))(*(_DWORD *)v101 + 24);
        v74 = &v102;
        v13 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass>>::operator Windows::Foundation::IUriRuntimeClass * *((int **)&v74);
        v56 = 0;
        v14 = v13;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"ms-settings:storagepolicies",
          0x1Cu,
          0x1Bu);
        v105 = 5;
        v79 = 3;
        v10 = v12(v12, v11, v56, v14);
        v81 = v10;
        if ( v10 >= 0 )
        {
          v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v50, L"Windows.System.Launcher");
          v105 = 6;
          Reserved1 = v15[1].Reserved.Reserved1;
          v79 = 7;
          v10 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics>>(
                  Reserved1,
                  (int *)&v100);
          v81 = v10;
          if ( v10 >= 0 )
          {
            v17 = v100;
            v18 = *(int (__thiscall **)(_DWORD, void *, unsigned int, int *))(*(_DWORD *)v100 + 32);
            v73 = &v99;
            v19 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass>>::operator Windows::Foundation::IUriRuntimeClass * *(&v73);
            v10 = v18(v18, v17, v102, v19);
            v81 = v10;
            if ( v10 >= 0 )
            {
              v10 = 0;
              v81 = 0;
            }
          }
        }
      }
      v72 = 0;
      v71 = 2;
      Shell32LoggingTelemetry::StorageToastClicks<unsigned long,long &,unsigned long &>(&v71, &v81, &v72);
      Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>(&v99);
      Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v102);
      Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v101);
      Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v100);
    }
    else
    {
      if ( CompareStringOrdinal(lpString1, -1, L"command:LaunchSystemStorage", -1, 0) != 2 )
      {
        if ( CompareStringOrdinal(lpString1, -1, L"command:CloudAgeOut_Enable", -1, 0) != 2 )
        {
          if ( CompareStringOrdinal(lpString1, -1, L"command:CloudAgeOut_Dismiss", -1, 0) == 2 )
          {
            v94 = 0;
            v22 = &stru_6984DED4;
            v23 = L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy";
            SHRegGetDWORD(
              L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
              HKEY_CURRENT_USER,
              (const WCHAR *)&stru_6984DED4,
              &v94,
              v38,
              v43);
            v65 = 1223;
            v24 = &v94;
            v64 = 4;
            v25 = &v65;
            v26 = &v64;
          }
          else
          {
            if ( CompareStringOrdinal(lpString1, -1, L"command:Backup_Enable", -1, 0) == 2 )
            {
              v96 = 0;
              v105 = 8;
              v97 = 0;
              v98 = 0;
              v92 = 0;
              v27 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v54, L"Windows.Foundation.Uri");
              LOBYTE(v105) = 12;
              v10 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
                      v27[1].Reserved.Reserved1,
                      (int *)&v97);
              v80 = v10;
              if ( v10 >= 0 )
              {
                v28 = v97;
                v29 = *(int (__thiscall **)(_DWORD, void *, PVOID, int *))(*(_DWORD *)v97 + 24);
                v63 = &v98;
                v30 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass>>::operator Windows::Foundation::IUriRuntimeClass * *((int **)&v63);
                v31 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v53, L"ms-settings:backup");
                v105 = 13;
                v37 = v31[1].Reserved.Reserved1;
                v79 = 24;
                v10 = v29(v29, v28, v37, v30);
                v80 = v10;
                if ( v10 >= 0 )
                {
                  v32 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v52, L"Windows.System.Launcher");
                  v105 = 14;
                  v33 = v32[1].Reserved.Reserved1;
                  v79 = 56;
                  v10 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::ILauncherStatics>>(
                          v33,
                          (int *)&v96);
                  v80 = v10;
                  if ( v10 >= 0 )
                  {
                    v34 = v96;
                    v35 = *(int (__thiscall **)(_DWORD, void *, unsigned int, int *))(*(_DWORD *)v96 + 32);
                    v58 = &v92;
                    v36 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass>>::operator Windows::Foundation::IUriRuntimeClass * *(&v58);
                    v10 = v35(v35, v34, v98, v36);
                    v80 = v10;
                    if ( v10 >= 0 )
                    {
                      v10 = 0;
                      v80 = 0;
                    }
                  }
                }
              }
              v93 = 0;
              SHRegGetDWORD(
                L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
                HKEY_CURRENT_USER,
                (const WCHAR *)&stru_6984E048,
                &v93,
                v38,
                v43);
              v61 = 5;
              Shell32LoggingTelemetry::StorageToastClicks<unsigned long,long &,unsigned long &>(&v61, &v80, &v93);
              Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>(&v92);
              Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v98);
              Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v97);
              Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v96);
              return v10;
            }
            if ( CompareStringOrdinal(lpString1, -1, L"command:Backup_Dismiss", -1, 0) != 2 )
              return 0;
            v91 = 0;
            v22 = &stru_6984E048;
            v23 = L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder";
            SHRegGetDWORD(
              L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\BackupReminder",
              HKEY_CURRENT_USER,
              (const WCHAR *)&stru_6984E048,
              &v91,
              v38,
              v43);
            v60 = 1223;
            v24 = &v91;
            v59 = 5;
            v25 = &v60;
            v26 = &v59;
          }
          Shell32LoggingTelemetry::StorageToastClicks<unsigned long,long &,unsigned long &>(v26, v25, v24);
          SHRegSetDWORD(v23, HKEY_CURRENT_USER, (const WCHAR *)v22, (const unsigned __int16 *)3, v42, v47);
          return 0;
        }
        pvData = 0;
        SHRegGetDWORD(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
          HKEY_CURRENT_USER,
          (const WCHAR *)&stru_6984DED4,
          &pvData,
          v38,
          v43);
        v67 = 0;
        v66 = 4;
        Shell32LoggingTelemetry::StorageToastClicks<unsigned long,long &,unsigned long &>(&v66, &v67, &pvData);
        SHRegSetDWORD(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
          HKEY_CURRENT_USER,
          (const WCHAR *)&stru_6984DED4,
          (const unsigned __int16 *)3,
          v39,
          v44);
        SHRegSetDWORD(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
          HKEY_CURRENT_USER,
          (const WCHAR *)&stru_6984E008,
          (const unsigned __int16 *)1,
          v40,
          v45);
        v21 = (void *)Windows::Internal::ComTaskPool::QueueTask<_lambda_0d096d50e0f651bb6a842a038d61881a_>();
        v10 = (int)v21;
        if ( (int)v21 >= 0 )
          return 0;
        wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\lowdisk.cpp", v21, v41, v46, v48);
        return v10;
      }
      ppv = 0;
      v105 = 7;
      v90 = 0;
      qmemcpy(
        v104,
        L"page=SettingsPageStorageSenseStorageOverview&target=SystemSettings_StorageSense_SystemDrive&invoke=true",
        0xD0u);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
      v10 = CoCreateInstance(
              &CLSID_ApplicationActivationManager,
              0,
              4u,
              &_GUID_2e941141_7f97_4756_ba1d_9decde894a3d,
              &ppv);
      v78 = v10;
      if ( v10 >= 0 )
      {
        v10 = CoAllowSetForegroundWindow((IUnknown *)ppv, 0);
        v78 = v10;
        if ( v10 >= 0 )
        {
          v10 = (*(int (__thiscall **)(_DWORD, LPVOID, const WCHAR *, _BYTE *, _DWORD, int *))(*(_DWORD *)ppv + 12))(
                  *(_DWORD *)(*(_DWORD *)ppv + 12),
                  ppv,
                  L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
                  v104,
                  0,
                  &v90);
          v78 = v10;
          if ( v10 >= 0 )
          {
            v10 = 0;
            v78 = 0;
          }
        }
      }
      v69 = 0;
      v68 = 3;
      Shell32LoggingTelemetry::StorageToastClicks<unsigned long,long &,unsigned long &>(&v68, &v78, &v69);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
    }
    if ( v10 < 0 )
      return 0;
    return v10;
  }
  SHRegSetDWORD(
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
    HKEY_CURRENT_USER,
    (const WCHAR *)&stru_6984DE68,
    (const unsigned __int16 *)3,
    v38,
    (unsigned int)v43);
  return 0;
}
