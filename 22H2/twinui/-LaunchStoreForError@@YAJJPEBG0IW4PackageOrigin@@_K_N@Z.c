/*
 * XREFs of ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z @ 0x18013B5A8
 * Callers:
 *     ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x18013AD20 (-ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800274D0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180031718 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18003FC98 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x18005F390 (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x18005F86C (--1RoVariant@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18013A860 (--$ActivateInstance@V-$ComPtr@UIExtensionCatalog@Foundation@Windows@@@WRL@Microsoft@@@Foundation.c)
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIShellItemArray@@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIShellItemArray@@@Z @ 0x18013AA6C (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationMo.c)
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z @ 0x18013B548 (-GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall LaunchStoreForError(
        int a1,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        char a4,
        enum PackageOrigin a5,
        unsigned __int64 a6,
        bool a7)
{
  char v11; // r14
  unsigned __int32 v12; // eax
  int v14; // eax
  unsigned int v15; // edi
  int v16; // eax
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rdx
  HRESULT v20; // eax
  HRESULT v21; // eax
  int v22; // eax
  HRESULT v23; // eax
  int v24; // eax
  __int64 v25; // rdi
  __int64 v26; // rbx
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rbx
  int v30; // eax
  __int64 v31; // rbx
  int v32; // eax
  struct IShellItemArray *v33; // rbx
  int v34; // eax
  void **v35; // rbx
  bool v36; // di
  void *v37; // rax
  int v38; // ecx
  int v39; // eax
  const WCHAR *StringRawBuffer; // rax
  LPVOID v41; // rdi
  __int64 v42; // rbx
  int v43; // eax
  char v44[8]; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING string; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v46; // [rsp+60h] [rbp-A0h] BYREF
  struct IShellItemArray *v47; // [rsp+68h] [rbp-98h] BYREF
  __int64 v48; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v49; // [rsp+78h] [rbp-88h] BYREF
  __int64 v50; // [rsp+80h] [rbp-80h] BYREF
  void *v51; // [rsp+88h] [rbp-78h] BYREF
  void *ppv; // [rsp+90h] [rbp-70h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+98h] [rbp-68h] BYREF
  int v54; // [rsp+9Ch] [rbp-64h] BYREF
  __int64 v55; // [rsp+A0h] [rbp-60h] BYREF
  void *v56; // [rsp+A8h] [rbp-58h] BYREF
  int v57; // [rsp+B0h] [rbp-50h]
  __int64 v58; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v59; // [rsp+C0h] [rbp-40h] BYREF
  void *v60; // [rsp+C8h] [rbp-38h] BYREF
  int v61; // [rsp+D0h] [rbp-30h]
  void **v62; // [rsp+D8h] [rbp-28h]
  struct IInspectable *v63; // [rsp+E0h] [rbp-20h] BYREF
  PCWSTR pszPath[3]; // [rsp+E8h] [rbp-18h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+100h] [rbp+0h] BYREF
  __int64 v66; // [rsp+118h] [rbp+18h]
  HSTRING_HEADER v67; // [rsp+120h] [rbp+20h] BYREF
  __int64 v68; // [rsp+138h] [rbp+38h]
  WCHAR packageFamilyName[72]; // [rsp+140h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  v11 = 0;
  packageFamilyNameLength = 65;
  v12 = PackageFamilyNameFromFullName(a2, &packageFamilyNameLength, packageFamilyName);
  if ( v12 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x49,
             (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
             (const char *)v12);
  if ( a7 )
  {
    v11 = 1;
    v14 = StringCchPrintfW(
            (unsigned __int16 *)packageFamilyName,
            0x41uLL,
            (size_t *)L"%s",
            L"Microsoft.GamingServices_8wekyb3d8bbwe");
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4F,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v14);
      return v15;
    }
  }
  else
  {
    if ( a1 != -2147217664 )
    {
      if ( a1 != -2147217656 )
        goto LABEL_10;
      v11 = 1;
    }
    a1 = -2147009284;
  }
LABEL_10:
  if ( (a4 & 4) != 0 )
  {
    v16 = 3;
  }
  else
  {
    v16 = 2;
    if ( (a4 & 2) == 0 )
    {
      if ( (a4 & 1) != 0 )
      {
        v16 = 1;
      }
      else if ( (a4 & 0x20) != 0 )
      {
        v16 = 16;
      }
      else
      {
        v16 = (a4 & 0x40) != 0 ? 0x11 : 0;
      }
    }
  }
  memset(pszPath, 0, sizeof(pszPath));
  if ( v11 )
  {
    v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)pszPath,
            (__int64)L"ms-windows-store://pdp/?PFN=%s",
            packageFamilyName);
    v18 = v17;
    if ( v17 < 0 )
    {
      v19 = 148LL;
      goto LABEL_23;
    }
LABEL_24:
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v20 = SHCreateItemFromParsingName(pszPath[0], 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    v18 = v20;
    if ( v20 >= 0 )
    {
      v51 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v51);
      v21 = SHCreateShellItemArrayFromShellItem((IShellItem *)ppv, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v51);
      v18 = v21;
      if ( v21 >= 0 )
      {
        v47 = (struct IShellItemArray *)v51;
        v50 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
        v22 = Microsoft::WRL::Details::MakeAndInitialize<CProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,IShellItemArray *>(
                &v50,
                &v47);
        v18 = v22;
        if ( v22 >= 0 )
        {
          v49 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
          v23 = CoCreateInstance(
                  &CLSID_ApplicationActivationManager,
                  0LL,
                  1u,
                  &GUID_88022cb7_9496_4d1d_9425_6231cc1842ba,
                  &v49);
          v18 = v23;
          if ( v23 >= 0 )
          {
            v55 = 0LL;
            v66 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &hstringHeader,
              L"Windows.Foundation.ExtensionCatalog",
              0x24u,
              0x23u);
            v24 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::IExtensionCatalog>>(
                    v66,
                    &v55);
            v18 = v24;
            if ( v24 >= 0 )
            {
              v25 = v55;
              v48 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
              v66 = 0LL;
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                &hstringHeader,
                L"Microsoft.WindowsStore_8wekyb3d8bbwe",
                0x25u,
                0x24u);
              v26 = v66;
              v68 = 0LL;
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v67, L"Windows.Protocol", 0x11u, 0x10u);
              v27 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v25 + 56LL))(
                      v25,
                      v68,
                      v26,
                      &v48);
              v18 = v27;
              if ( v27 >= 0 )
              {
                v58 = 0LL;
                v59 = 0LL;
                v44[0] = 0;
                while ( 1 )
                {
                  v27 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v48 + 56LL))(v48, v44);
                  v18 = v27;
                  if ( v27 < 0 )
                  {
                    v28 = 207LL;
                    goto LABEL_56;
                  }
                  if ( !v44[0] )
                    goto LABEL_47;
                  v29 = v48;
                  v46 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
                  v30 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v29 + 48LL))(v29, &v46);
                  v18 = v30;
                  if ( v30 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0xB8,
                      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
                      (const char *)(unsigned int)v30);
                    goto LABEL_54;
                  }
                  v31 = v46;
                  v47 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
                  v32 = (*(__int64 (__fastcall **)(__int64, struct IShellItemArray **))(*(_QWORD *)v31 + 128LL))(
                          v31,
                          &v47);
                  v18 = v32;
                  if ( v32 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0xBC,
                      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
                      (const char *)(unsigned int)v32);
                    goto LABEL_52;
                  }
                  v33 = v47;
                  v56 = 0LL;
                  v57 = 0;
                  v62 = &v56;
                  v63 = 0LL;
                  v66 = 0LL;
                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Name", 5u, 4u);
                  v34 = ((__int64 (__fastcall *)(struct IShellItemArray *, __int64, struct IInspectable **))v33->lpVtbl->GetAttributes)(
                          v33,
                          v66,
                          &v63);
                  v35 = v62;
                  v66 = 0LL;
                  v36 = v34 >= 0;
                  RoVariant::RoVariant((RoVariant *)&v60, v63);
                  v37 = v60;
                  v60 = *v35;
                  v38 = *((_DWORD *)v35 + 2);
                  *v35 = v37;
                  LODWORD(v37) = v61;
                  v61 = v38;
                  *((_DWORD *)v35 + 2) = (_DWORD)v37;
                  RoVariant::~RoVariant((RoVariant *)&v60);
                  if ( v36 )
                  {
                    WindowsDeleteString(0LL);
                    v67.Reserved.Reserved1 = v56;
                    *(_DWORD *)&v67.Reserved.Reserved2[8] = v57;
                    string = 0LL;
                    v39 = RoVariant::Accessor::GetString((RoVariant::Accessor *)&v67, &string);
                    v18 = v39;
                    if ( v39 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0xC1,
                        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
                        (const char *)(unsigned int)v39);
                      WindowsDeleteString(string);
                      string = 0LL;
                      RoVariant::~RoVariant((RoVariant *)&v56);
LABEL_52:
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
LABEL_54:
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
                      goto LABEL_57;
                    }
                    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                    if ( !StrCmpIW(L"ms-windows-store", StringRawBuffer) )
                    {
                      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v46 + 48LL))(v46, &v58);
                      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v46 + 64LL))(v46, &v59);
                      WindowsDeleteString(string);
                      string = 0LL;
                      RoVariant::~RoVariant((RoVariant *)&v56);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
LABEL_47:
                      v41 = v49;
                      v42 = v50;
                      v54 = 0;
                      v66 = 0LL;
                      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                        &hstringHeader,
                        L"Windows.Protocol",
                        0x11u,
                        0x10u);
                      v43 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, _QWORD, __int64, __int64, int, unsigned __int64, int *))(*(_QWORD *)v41 + 56LL))(
                              v41,
                              v59,
                              v58,
                              0LL,
                              v66,
                              v42,
                              0x80000,
                              a6,
                              &v54);
                      v18 = a1;
                      if ( v43 >= 0 )
                        v18 = 2556504;
                      goto LABEL_57;
                    }
                    WindowsDeleteString(string);
                    string = 0LL;
                  }
                  RoVariant::~RoVariant((RoVariant *)&v56);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
                  (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v48 + 64LL))(v48, v44);
                }
              }
              v28 = 173LL;
LABEL_56:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v28,
                (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
                (const char *)(unsigned int)v27);
LABEL_57:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xA6,
                (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
                (const char *)(unsigned int)v24);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xA2,
              (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
              (const char *)(unsigned int)v23);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x9E,
            (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
            (const char *)(unsigned int)v22);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9B,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
          (const char *)(unsigned int)v21);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v51);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x98,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v20);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    goto LABEL_63;
  }
  v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          (__int64)pszPath,
          (__int64)L"ms-windows-store:Remediation?PFN=%s&PN=%s&appUserModelId=%s&errorCode=%d&appxState=%d",
          packageFamilyName,
          a2,
          a3,
          0,
          v16);
  v18 = v17;
  if ( v17 >= 0 )
    goto LABEL_24;
  v19 = 144LL;
LABEL_23:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
    (const char *)(unsigned int)v17);
LABEL_63:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszPath);
  return v18;
}
