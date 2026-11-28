/*
 * XREFs of ?AttemptStoreDownloadedPackageRepair@@YGJPBG@Z @ 0x1012C2A0
 * Callers:
 *     ?AddToProcessPackageGraphFailed@DesktopStoreRemediationHandler@@UAGJJPBGPAUIServiceProvider@@@Z @ 0x1012BB70 (-AddToProcessPackageGraphFailed@DesktopStoreRemediationHandler@@UAGJJPBGPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$ActivateInstance@V?$ComPtr@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YGJPAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x101AF935 (--$ActivateInstance@V-$ComPtr@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YGJPAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x101AF957 (--$GetActivationFactory@V-$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Micros.c)
 */

int __thiscall AttemptStoreDownloadedPackageRepair(const WCHAR *this)
{
  int v1; // ebx
  void *v2; // eax
  int v3; // esi
  int v4; // edi
  int v5; // eax
  void *v6; // eax
  void *v7; // eax
  int v8; // edi
  void *v9; // eax
  void *v10; // eax
  void *v12; // eax
  int v13; // edi
  int v14; // eax
  void *v15; // eax
  const unsigned __int16 *v16; // [esp+24h] [ebp-90h]
  const unsigned __int16 *v17; // [esp+24h] [ebp-90h]
  unsigned int v18; // [esp+24h] [ebp-90h]
  char *v19; // [esp+28h] [ebp-8Ch]
  char *v20; // [esp+28h] [ebp-8Ch]
  const char *v21; // [esp+28h] [ebp-8Ch]
  int v22; // [esp+2Ch] [ebp-88h]
  int v23; // [esp+30h] [ebp-84h] BYREF
  int v24; // [esp+34h] [ebp-80h] BYREF
  const unsigned __int16 *v25; // [esp+38h] [ebp-7Ch] BYREF
  unsigned int v26; // [esp+3Ch] [ebp-78h] BYREF
  int v27; // [esp+40h] [ebp-74h] BYREF
  int v28; // [esp+44h] [ebp-70h] BYREF
  int v29; // [esp+48h] [ebp-6Ch] BYREF
  int v30; // [esp+4Ch] [ebp-68h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+50h] [ebp-64h] BYREF
  int v32; // [esp+64h] [ebp-50h]
  HSTRING_HEADER v33; // [esp+68h] [ebp-4Ch] BYREF
  int v34; // [esp+7Ch] [ebp-38h]
  HSTRING_HEADER v35; // [esp+80h] [ebp-34h] BYREF
  HSTRING_HEADER v36; // [esp+98h] [ebp-1Ch] BYREF
  int retaddr; // [esp+B8h] [ebp+4h]

  v25 = (const unsigned __int16 *)this;
  v1 = 0;
  v29 = 0;
  v32 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.Package",
    0x29u,
    0x28u);
  v2 = (void *)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(&v29);
  v3 = (int)v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      82,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
      v2,
      (unsigned int)v16,
      v19,
      v22);
    goto LABEL_15;
  }
  v4 = v29;
  v24 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         &v35,
         (PCWSTR *)&v25,
         v25,
         v16,
         (unsigned __int16 **)v19);
  v6 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, int, int *))(*(_DWORD *)v4 + 244))(
                 *(_DWORD *)(*(_DWORD *)v4 + 244),
                 v4,
                 0,
                 *(_DWORD *)(v5 + 20),
                 35,
                 &v24);
  v3 = (int)v6;
  if ( (int)v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      89,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
      v6,
      (unsigned int)v17,
      v20,
      v22);
    goto LABEL_14;
  }
  v26 = 0;
  v7 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v24 + 28))(
                 *(_DWORD *)(*(_DWORD *)v24 + 28),
                 v24,
                 &v26);
  v3 = (int)v7;
  if ( (int)v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      92,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
      v7,
      (unsigned int)v17,
      v20,
      v22);
    goto LABEL_14;
  }
  if ( !v26 )
  {
    v3 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      93,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
      (void *)0x80070490,
      (unsigned int)v17,
      v20,
      v22);
    goto LABEL_14;
  }
  while ( 1 )
  {
    v23 = 0;
    v8 = v24;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
    v9 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v8 + 24))(
                   *(_DWORD *)(*(_DWORD *)v8 + 24),
                   v8,
                   v1,
                   &v23);
    v3 = (int)v9;
    if ( (int)v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        97,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
        v9,
        (unsigned int)v17,
        v20,
        v22);
      goto LABEL_25;
    }
    v30 = 0;
    v10 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v23 + 496))(
                    *(_DWORD *)(*(_DWORD *)v23 + 496),
                    v23,
                    &v30);
    v3 = (int)v10;
    if ( (int)v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        100,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
        v10,
        (unsigned int)v17,
        v20,
        v22);
LABEL_25:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
      goto LABEL_14;
    }
    if ( v30 == 3 )
      break;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
    if ( ++v1 >= v26 )
    {
      v3 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        109,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
        (void *)0x80070490,
        (unsigned int)v17,
        v20,
        v22);
      goto LABEL_14;
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
  v28 = 0;
  v34 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v33,
    L"Windows.ApplicationModel.Store.Preview.InstallControl.AppInstallManager",
    0x48u,
    0x47u);
  v12 = (void *)Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallManager>>(&v28);
  v3 = (int)v12;
  if ( (int)v12 >= 0 )
  {
    v13 = v28;
    v27 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
    v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v36,
            (PCWSTR *)&v25,
            v25,
            v17,
            (unsigned __int16 **)v20);
    v15 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v13 + 80))(
                    *(_DWORD *)(*(_DWORD *)v13 + 80),
                    v13,
                    *(_DWORD *)(v14 + 20),
                    &v27);
    v3 = (int)v15;
    if ( (int)v15 >= 0 )
      v3 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        117,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
        v15,
        v18,
        v21,
        v22);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      115,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
      v12,
      (unsigned int)v17,
      v20,
      v22);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
LABEL_14:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
LABEL_15:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
  return v3;
}
