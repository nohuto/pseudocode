/*
 * XREFs of ?LaunchStoreForError@@YGJJPBG0IW4PackageOrigin@@_K_N@Z @ 0x101A8B38
 * Callers:
 *     ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UAGJJPBGPAUIServiceProvider@@@Z @ 0x101A8430 (-ActivateExtensionFailed@DesktopStoreRemediationHandler@@UAGJJPBGPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCLaunchActivatedEventArgs@@@WRL@Microsoft@@IAEKXZ @ 0x100A6346 (-InternalRelease@-$ComPtr@VCLaunchActivatedEventArgs@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x100B2F05 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Attach@RoVariant@@QAEXPAUIInspectable@@@Z @ 0x100D697D (-Attach@RoVariant@@QAEXPAUIInspectable@@@Z.c)
 *     ??1RoVariant@@QAE@XZ @ 0x100D69CB (--1RoVariant@@QAE@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$ActivateInstance@UIExtensionCatalog@Foundation@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIExtensionCatalog@01@@Z @ 0x101A7E4D (--$ActivateInstance@UIExtensionCatalog@Foundation@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@.c)
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIShellItemArray@@@Details@WRL@Microsoft@@YGJPAPAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QAPAUIShellItemArray@@@Z @ 0x101A8052 (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationMo.c)
 *     ?GetString@Accessor@RoVariant@@QBEJPAPAUHSTRING__@@@Z @ 0x101A8B00 (-GetString@Accessor@RoVariant@@QBEJPAPAUHSTRING__@@@Z.c)
 */

int __userpurge LaunchStoreForError@<eax>(
        const WCHAR *a1@<edx>,
        int a2@<ecx>,
        int a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        unsigned int a6,
        enum PackageOrigin a7,
        unsigned __int64 a8,
        bool a9)
{
  int v9; // esi
  void *v12; // eax
  char v14; // bl
  void *v15; // eax
  int v16; // esi
  int v17; // eax
  int v18; // edx
  void *v19; // eax
  void *v20; // eax
  void *v21; // eax
  void *v22; // eax
  int v23; // esi
  void *v24; // eax
  int v25; // ebx
  int v26; // edi
  int v27; // edx
  int v28; // esi
  void *v29; // eax
  int v30; // esi
  void *v31; // eax
  int v32; // edi
  bool v33; // bl
  void *v34; // eax
  const WCHAR *StringRawBuffer; // eax
  CLaunchActivatedEventArgs *v36; // edi
  LPVOID v37; // ebx
  int v38; // [esp-4h] [ebp-17Ch]
  unsigned int v39; // [esp+0h] [ebp-178h]
  const char *v40; // [esp+4h] [ebp-174h]
  unsigned int v41; // [esp+8h] [ebp-170h]
  _DWORD v42[2]; // [esp+Ch] [ebp-16Ch] BYREF
  int v43; // [esp+14h] [ebp-164h] BYREF
  struct IShellItemArray *v44; // [esp+18h] [ebp-160h] BYREF
  UINT32 packageFamilyNameLength; // [esp+1Ch] [ebp-15Ch] BYREF
  PCWSTR pszPath[3]; // [esp+20h] [ebp-158h] BYREF
  RoVariant *v47; // [esp+2Ch] [ebp-14Ch]
  struct IInspectable *v48; // [esp+30h] [ebp-148h] BYREF
  int v49; // [esp+34h] [ebp-144h] BYREF
  int v50; // [esp+38h] [ebp-140h] BYREF
  int v51; // [esp+3Ch] [ebp-13Ch] BYREF
  int v52; // [esp+40h] [ebp-138h]
  int v53; // [esp+44h] [ebp-134h]
  void *ppv; // [esp+48h] [ebp-130h] BYREF
  void *v55; // [esp+4Ch] [ebp-12Ch] BYREF
  CLaunchActivatedEventArgs *v56; // [esp+50h] [ebp-128h] BYREF
  LPVOID v57; // [esp+54h] [ebp-124h] BYREF
  int v58; // [esp+58h] [ebp-120h] BYREF
  int v59; // [esp+5Ch] [ebp-11Ch] BYREF
  int v60; // [esp+60h] [ebp-118h] BYREF
  int v61; // [esp+64h] [ebp-114h] BYREF
  HSTRING string; // [esp+68h] [ebp-110h] BYREF
  char i; // [esp+6Fh] [ebp-109h] BYREF
  HSTRING_HEADER v64; // [esp+70h] [ebp-108h] BYREF
  int v65; // [esp+84h] [ebp-F4h]
  HSTRING_HEADER v66; // [esp+88h] [ebp-F0h] BYREF
  int v67; // [esp+9Ch] [ebp-DCh]
  HSTRING_HEADER v68; // [esp+A0h] [ebp-D8h] BYREF
  int v69; // [esp+B4h] [ebp-C4h]
  HSTRING_HEADER hstringHeader; // [esp+B8h] [ebp-C0h] BYREF
  int v71; // [esp+CCh] [ebp-ACh]
  HSTRING_HEADER v72; // [esp+D0h] [ebp-A8h] BYREF
  int v73; // [esp+E4h] [ebp-94h]
  WCHAR packageFamilyName[70]; // [esp+E8h] [ebp-90h] BYREF
  int retaddr; // [esp+17Ch] [ebp+4h]

  v9 = a3;
  v60 = a3;
  i = 0;
  packageFamilyNameLength = 65;
  v53 = a2;
  v12 = (void *)PackageFamilyNameFromFullName(a1, &packageFamilyNameLength, packageFamilyName);
  if ( v12 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
             v12,
             v39,
             v40,
             v41);
  if ( !(_BYTE)a8 )
  {
    if ( a2 == -2147217664 )
    {
      v53 = -2147009284;
    }
    else if ( a2 == -2147217656 )
    {
      v14 = 1;
      v53 = -2147009284;
      goto LABEL_12;
    }
    v14 = i;
    goto LABEL_12;
  }
  v14 = 1;
  v15 = (void *)StringCchPrintfW(
                  (unsigned __int16 *)packageFamilyName,
                  0x41u,
                  L"%s",
                  L"Microsoft.GamingServices_8wekyb3d8bbwe");
  v16 = (int)v15;
  if ( (int)v15 >= 0 )
  {
    v9 = v60;
LABEL_12:
    if ( ((unsigned __int8)a4 & 4) != 0 )
    {
      v38 = 3;
    }
    else if ( ((unsigned __int8)a4 & 2) != 0 )
    {
      v38 = 2;
    }
    else
    {
      if ( ((unsigned __int8)a4 & 1) != 0 )
      {
        v17 = 1;
        goto LABEL_22;
      }
      if ( ((unsigned __int8)a4 & 0x20) == 0 )
      {
        v17 = ((unsigned __int8)a4 & 0x40) != 0 ? 0x11 : 0;
LABEL_22:
        memset(pszPath, 0, sizeof(pszPath));
        if ( v14 )
        {
          v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                  (int)pszPath,
                  (int)L"ms-windows-store://pdp/?PFN=%s",
                  packageFamilyName);
          if ( v16 < 0 )
          {
            v18 = 148;
            goto LABEL_27;
          }
        }
        else
        {
          v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                  (int)pszPath,
                  (int)L"ms-windows-store:Remediation?PFN=%s&PN=%s&appUserModelId=%s&errorCode=%d&appxState=%d",
                  packageFamilyName,
                  a1,
                  v9,
                  0,
                  v17);
          if ( v16 < 0 )
          {
            v18 = 144;
LABEL_27:
            wil::details::in1diag3::Return_Hr(
              v18,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
              (void *)v16,
              v39,
              v40,
              v41);
LABEL_67:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)pszPath);
            return v16;
          }
        }
        ppv = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
        v19 = (void *)SHCreateItemFromParsingName(pszPath[0], 0, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
        v16 = (int)v19;
        if ( (int)v19 >= 0 )
        {
          v55 = 0;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v55);
          v20 = (void *)SHCreateShellItemArrayFromShellItem(
                          (IShellItem *)ppv,
                          &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                          &v55);
          v16 = (int)v20;
          if ( (int)v20 >= 0 )
          {
            v56 = 0;
            v44 = (struct IShellItemArray *)v55;
            Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs>::InternalRelease(&v56);
            v21 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,IShellItemArray *>(
                            &v56,
                            &v44);
            v16 = (int)v21;
            if ( (int)v21 >= 0 )
            {
              v57 = 0;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v57);
              v22 = (void *)CoCreateInstance(
                              &CLSID_ApplicationActivationManager,
                              0,
                              1u,
                              &_GUID_88022cb7_9496_4d1d_9425_6231cc1842ba,
                              &v57);
              v16 = (int)v22;
              if ( (int)v22 >= 0 )
              {
                v58 = 0;
                v71 = 0;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                  &hstringHeader,
                  L"Windows.Foundation.ExtensionCatalog",
                  0x24u,
                  0x23u);
                v23 = v71;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v58);
                v24 = (void *)Windows::Foundation::ActivateInstance<Windows::Foundation::IExtensionCatalog>(
                                &v58,
                                v23,
                                0);
                v16 = (int)v24;
                if ( (int)v24 >= 0 )
                {
                  v59 = 0;
                  v25 = v58;
                  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v59);
                  v69 = 0;
                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                    &v68,
                    L"Microsoft.WindowsStore_8wekyb3d8bbwe",
                    0x25u,
                    0x24u);
                  v26 = v69;
                  v67 = 0;
                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v66, L"Windows.Protocol", 0x11u, 0x10u);
                  v16 = (*(int (__thiscall **)(_DWORD, int, int, int, int *))(*(_DWORD *)v25 + 28))(
                          *(_DWORD *)(*(_DWORD *)v25 + 28),
                          v25,
                          v67,
                          v26,
                          &v59);
                  if ( v16 >= 0 )
                  {
                    v50 = 0;
                    v49 = 0;
                    for ( i = 0;
                          ;
                          (*(void (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v59 + 32))(
                            *(_DWORD *)(*(_DWORD *)v59 + 32),
                            v59,
                            &i) )
                    {
                      v16 = (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v59 + 28))(
                              *(_DWORD *)(*(_DWORD *)v59 + 28),
                              v59,
                              &i);
                      if ( v16 < 0 )
                      {
                        v27 = 207;
                        goto LABEL_60;
                      }
                      if ( !i )
                        goto LABEL_51;
                      v28 = v59;
                      v61 = 0;
                      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v61);
                      v29 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v28 + 24))(
                                      *(_DWORD *)(*(_DWORD *)v28 + 24),
                                      v28,
                                      &v61);
                      v16 = (int)v29;
                      if ( (int)v29 < 0 )
                      {
                        wil::details::in1diag3::Return_Hr(
                          184,
                          retaddr,
                          (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
                          v29,
                          v39,
                          v40,
                          v41);
                        goto LABEL_57;
                      }
                      v30 = v61;
                      v60 = 0;
                      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v60);
                      v31 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v30 + 64))(
                                      *(_DWORD *)(*(_DWORD *)v30 + 64),
                                      v30,
                                      &v60);
                      v16 = (int)v31;
                      if ( (int)v31 < 0 )
                      {
                        wil::details::in1diag3::Return_Hr(
                          188,
                          retaddr,
                          (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
                          v31,
                          v39,
                          v40,
                          v41);
                        goto LABEL_55;
                      }
                      v32 = v60;
                      v51 = 0;
                      v52 = 0;
                      v47 = (RoVariant *)&v51;
                      v48 = 0;
                      v73 = 0;
                      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v72, L"Name", 5u, 4u);
                      v33 = (*(int (__thiscall **)(_DWORD, int, int, struct IInspectable **))(*(_DWORD *)v32 + 24))(
                              *(_DWORD *)(*(_DWORD *)v32 + 24),
                              v32,
                              v73,
                              &v48) >= 0;
                      v73 = 0;
                      RoVariant::Attach(v47, v48);
                      if ( v33 )
                      {
                        WindowsDeleteString(0);
                        v42[0] = v51;
                        v42[1] = v52;
                        string = 0;
                        v34 = (void *)RoVariant::Accessor::GetString((RoVariant::Accessor *)v42, &string);
                        v16 = (int)v34;
                        if ( (int)v34 < 0 )
                        {
                          wil::details::in1diag3::Return_Hr(
                            193,
                            retaddr,
                            (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
                            v34,
                            v39,
                            v40,
                            v41);
                          WindowsDeleteString(string);
                          string = 0;
                          RoVariant::~RoVariant((RoVariant *)&v51);
LABEL_55:
                          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v60);
LABEL_57:
                          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v61);
                          goto LABEL_61;
                        }
                        StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
                        if ( !StrCmpIW(L"ms-windows-store", StringRawBuffer) )
                        {
                          (*(void (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v61 + 24))(
                            *(_DWORD *)(*(_DWORD *)v61 + 24),
                            v61,
                            &v50);
                          (*(void (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v61 + 32))(
                            *(_DWORD *)(*(_DWORD *)v61 + 32),
                            v61,
                            &v49);
                          WindowsDeleteString(string);
                          string = 0;
                          RoVariant::~RoVariant((RoVariant *)&v51);
                          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v60);
                          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v61);
LABEL_51:
                          v36 = v56;
                          v65 = 0;
                          v43 = 0;
                          v37 = v57;
                          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                            &v64,
                            L"Windows.Protocol",
                            0x11u,
                            0x10u);
                          if ( (*(int (__thiscall **)(_DWORD, LPVOID, int, int, _DWORD, int, CLaunchActivatedEventArgs *, int, unsigned int, enum PackageOrigin, int *))(*(_DWORD *)v37 + 28))(
                                 *(_DWORD *)(*(_DWORD *)v37 + 28),
                                 v37,
                                 v49,
                                 v50,
                                 0,
                                 v65,
                                 v36,
                                 0x80000,
                                 a6,
                                 a7,
                                 &v43) < 0 )
                            v16 = v53;
                          else
                            v16 = 2556504;
                          goto LABEL_61;
                        }
                        WindowsDeleteString(string);
                        string = 0;
                      }
                      RoVariant::~RoVariant((RoVariant *)&v51);
                      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v60);
                      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v61);
                    }
                  }
                  v27 = 173;
LABEL_60:
                  wil::details::in1diag3::Return_Hr(
                    v27,
                    retaddr,
                    (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
                    (void *)v16,
                    v39,
                    v40,
                    v41);
LABEL_61:
                  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v59);
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    166,
                    retaddr,
                    (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
                    v24,
                    v39,
                    v40,
                    v41);
                }
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v58);
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  162,
                  retaddr,
                  (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
                  v22,
                  v39,
                  v40,
                  v41);
              }
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v57);
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                158,
                retaddr,
                (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
                v21,
                v39,
                v40,
                v41);
            }
            Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs>::InternalRelease(&v56);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              155,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
              v20,
              v39,
              v40,
              v41);
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v55);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            152,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
            v19,
            v39,
            v40,
            v41);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
        goto LABEL_67;
      }
      v38 = 16;
    }
    v17 = v38;
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    79,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
    v15,
    v39,
    v40,
    v41);
  return v16;
}
