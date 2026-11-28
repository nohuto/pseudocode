/*
 * XREFs of ?AttemptStoreDownloadedPackageRepair@@YAJPEBG@Z @ 0x1801445F8
 * Callers:
 *     ?AddToProcessPackageGraphFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x18013B020 (-AddToProcessPackageGraphFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18002AE4C (--$GetActivationFactory@V-$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002BAE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180144550 (--$ActivateInstance@V-$ComPtr@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@.c)
 */

__int64 __fastcall AttemptStoreDownloadedPackageRepair(const WCHAR *a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  __int64 v3; // rbx
  unsigned int v4; // r8d
  HSTRING_HEADER *v5; // rax
  int v6; // eax
  __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // rbx
  int v12; // eax
  int v14; // eax
  __int64 v15; // rbx
  unsigned int v16; // r8d
  HSTRING_HEADER *v17; // rax
  int v18; // eax
  __int64 v19; // rdx
  unsigned int v20; // [rsp+30h] [rbp-19h] BYREF
  __int64 v21; // [rsp+38h] [rbp-11h] BYREF
  int v22; // [rsp+40h] [rbp-9h] BYREF
  int v23[2]; // [rsp+48h] [rbp-1h] BYREF
  __int64 v24; // [rsp+50h] [rbp+7h] BYREF
  __int64 v25; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v26; // [rsp+60h] [rbp+17h] BYREF
  const WCHAR *v27; // [rsp+68h] [rbp+1Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+27h] BYREF
  __int64 v29; // [rsp+88h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v26 = 0LL;
  v29 = 0LL;
  v27 = a1;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.Package",
    0x29u,
    0x28u);
  v1 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
         v29,
         &v26);
  v2 = v1;
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
      (const char *)(unsigned int)v1);
    goto LABEL_18;
  }
  *(_QWORD *)v23 = 0LL;
  v3 = v26;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v23);
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v27, v4);
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, PVOID, __int64, int *))(*(_QWORD *)v3 + 488LL))(
         v3,
         0LL,
         v5[1].Reserved.Reserved1,
         35LL,
         v23);
  v2 = v6;
  if ( v6 < 0 )
  {
    v7 = (unsigned int)v6;
    v8 = 89LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
      (const char *)v7);
    goto LABEL_17;
  }
  v20 = 0;
  v9 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)v23 + 56LL))(*(_QWORD *)v23, &v20);
  v2 = v9;
  if ( v9 < 0 )
  {
    v7 = (unsigned int)v9;
    v8 = 92LL;
    goto LABEL_16;
  }
  if ( !v20 )
  {
    v8 = 93LL;
LABEL_15:
    v2 = -2147023728;
    v7 = 2147943568LL;
    goto LABEL_16;
  }
  v10 = 0;
  while ( 1 )
  {
    v21 = 0LL;
    v11 = *(_QWORD *)v23;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 48LL))(v11, v10, &v21);
    v2 = v12;
    if ( v12 < 0 )
    {
      v19 = 97LL;
      goto LABEL_28;
    }
    v22 = 0;
    v12 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 992LL))(v21, &v22);
    v2 = v12;
    if ( v12 < 0 )
    {
      v19 = 100LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
        (const char *)(unsigned int)v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      goto LABEL_17;
    }
    if ( v22 == 3 )
      break;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    if ( ++v10 >= v20 )
    {
      v8 = 109LL;
      goto LABEL_15;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  v25 = 0LL;
  v29 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.Store.Preview.InstallControl.AppInstallManager",
    0x48u,
    0x47u);
  v14 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallManager>>(
          v29,
          &v25);
  v2 = v14;
  if ( v14 >= 0 )
  {
    v24 = 0LL;
    v15 = v25;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v27, v16);
    v18 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v15 + 160LL))(
            v15,
            v17[1].Reserved.Reserved1,
            &v24);
    v2 = v18;
    if ( v18 >= 0 )
      v2 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x75,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
        (const char *)(unsigned int)v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x73,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
      (const char *)(unsigned int)v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v23);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  return v2;
}
