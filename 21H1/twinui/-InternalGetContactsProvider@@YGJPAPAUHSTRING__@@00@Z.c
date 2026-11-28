/*
 * XREFs of ?InternalGetContactsProvider@@YGJPAPAUHSTRING__@@00@Z @ 0x10219189
 * Callers:
 *     ?GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YGJPAUIContact2@234@PAPAUHSTRING__@@@Z @ 0x10219014 (-GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YGJPAUIContact2@234@PAPAUHSTR.c)
 *     ?_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEJ_KW4ActivationSource@2345@PAUHSTRING__@@PAUHWND__@@@Z @ 0x10222B06 (-_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Win.c)
 *     ?GetContactsProviderAppDataLocalFileUri@@YGJPAPAGPAPAUHSTRING__@@@Z @ 0x103EA299 (-GetContactsProviderAppDataLocalFileUri@@YGJPAPAGPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z @ 0x100A952B (--$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$ActivateInstance@UIExtensionCatalog@Foundation@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIExtensionCatalog@01@@Z @ 0x101A7E4D (--$ActivateInstance@UIExtensionCatalog@Foundation@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QAEJABV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x102185BE (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     ?GenerateAppUserModelId@@YGJPBG0PAPAG@Z @ 0x103D969A (-GenerateAppUserModelId@@YGJPBG0PAPAG@Z.c)
 */

int __userpurge InternalGetContactsProvider@<eax>(
        HSTRING *a1@<edx>,
        _DWORD *a2@<ecx>,
        HSTRING *a3,
        HSTRING *a4,
        HSTRING *a5)
{
  int v5; // esi
  int AppUserModelId; // esi
  int v7; // ebx
  int v8; // edi
  const wchar_t *v9; // ebx
  int v10; // ebx
  int v11; // edi
  int v12; // esi
  int v13; // esi
  HSTRING v14; // ecx
  HSTRING v15; // eax
  HSTRING v16; // eax
  HSTRING v17; // eax
  const unsigned __int16 *v19; // [esp+0h] [ebp-74h]
  const unsigned __int16 *v20; // [esp+0h] [ebp-74h]
  unsigned __int16 **v21; // [esp+4h] [ebp-70h]
  unsigned __int16 **v22; // [esp+4h] [ebp-70h]
  int v24; // [esp+18h] [ebp-5Ch] BYREF
  int v25; // [esp+1Ch] [ebp-58h] BYREF
  HSTRING v26; // [esp+20h] [ebp-54h] BYREF
  HSTRING string; // [esp+24h] [ebp-50h] BYREF
  int v28; // [esp+28h] [ebp-4Ch]
  int v29; // [esp+2Ch] [ebp-48h] BYREF
  HSTRING v30; // [esp+30h] [ebp-44h] BYREF
  int v31; // [esp+34h] [ebp-40h] BYREF
  char v32; // [esp+3Bh] [ebp-39h] BYREF
  HSTRING_HEADER v33; // [esp+3Ch] [ebp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+54h] [ebp-20h] BYREF
  int v35; // [esp+68h] [ebp-Ch]

  v28 = (int)a2;
  *a2 = 0;
  if ( a1 )
    *a1 = 0;
  if ( a3 )
    *a3 = 0;
  v29 = 0;
  v35 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.ExtensionCatalog",
    0x24u,
    0x23u);
  v5 = v35;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
  AppUserModelId = Windows::Foundation::ActivateInstance<Windows::Foundation::IExtensionCatalog>(&v29, v5, 0);
  if ( AppUserModelId >= 0 )
  {
    v32 = 0;
    v31 = 0;
    v7 = v29;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v31);
    v8 = *(_DWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                       &v33,
                       (PCWSTR *)off_10024C68,
                       (const unsigned __int16 *)v28,
                       v19,
                       v21)
                   + 20);
    v35 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Launch", 0xFu, 0xEu);
    AppUserModelId = (*(int (__thiscall **)(_DWORD, int, int, int, int *))(*(_DWORD *)v7 + 28))(
                       *(_DWORD *)(*(_DWORD *)v7 + 28),
                       v7,
                       v35,
                       v8,
                       &v31);
    if ( AppUserModelId >= 0 )
    {
      AppUserModelId = (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v31 + 28))(
                         *(_DWORD *)(*(_DWORD *)v31 + 28),
                         v31,
                         &v32);
      if ( AppUserModelId >= 0 )
      {
        if ( v32 )
        {
          v30 = (HSTRING)L"Microsoft.WindowsTest.People";
          v9 = L"microsoft.windowstestapps_8wekyb3d8bbwe";
LABEL_14:
          v12 = v31;
          v24 = (int)v9;
          v25 = 0;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
          AppUserModelId = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v12 + 24))(
                             *(_DWORD *)(*(_DWORD *)v12 + 24),
                             v12,
                             &v25);
          if ( AppUserModelId >= 0 )
          {
            v13 = v25;
            WindowsDeleteString(0);
            v26 = 0;
            AppUserModelId = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v13 + 32))(
                               *(_DWORD *)(*(_DWORD *)v13 + 32),
                               v13,
                               &v26);
            if ( AppUserModelId >= 0 )
            {
              string = 0;
              AppUserModelId = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
                                 &string,
                                 (const WCHAR **)&v24,
                                 v28);
              if ( AppUserModelId >= 0 )
              {
                if ( a3 )
                {
                  *(_QWORD *)&hstringHeader.Reserved.Reserved2[12] = 0LL;
                  v35 = 0;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&hstringHeader.Reserved.Reserved2[12]);
                  *(_DWORD *)&hstringHeader.Reserved.Reserved2[16] = -1;
                  v35 = -1;
                  AppUserModelId = GenerateAppUserModelId(
                                     (const unsigned __int16 *)&hstringHeader.Reserved.Reserved2[12],
                                     v20,
                                     v22);
                  if ( AppUserModelId >= 0 )
                  {
                    v30 = 0;
                    AppUserModelId = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
                                       &v30,
                                       (const WCHAR **)&hstringHeader.Reserved.Reserved2[12],
                                       v28);
                    if ( AppUserModelId < 0 )
                    {
                      v15 = v30;
                    }
                    else
                    {
                      v14 = v30;
                      v15 = 0;
                      v30 = 0;
                      *a3 = v14;
                    }
                    WindowsDeleteString(v15);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&hstringHeader.Reserved.Reserved2[12]);
                }
                if ( AppUserModelId >= 0 )
                {
                  if ( a1 )
                  {
                    v16 = string;
                    string = 0;
                    *a1 = v16;
                  }
                  v17 = v26;
                  v26 = 0;
                  *(_DWORD *)v28 = v17;
                }
              }
              WindowsDeleteString(string);
            }
            WindowsDeleteString(v26);
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
          goto LABEL_31;
        }
        v10 = v29;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v31);
        v11 = *(_DWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                            &v33,
                            (PCWSTR *)off_10024C64,
                            (const unsigned __int16 *)v28,
                            v20,
                            v22)
                        + 20);
        v35 = 0;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Launch", 0xFu, 0xEu);
        AppUserModelId = (*(int (__thiscall **)(_DWORD, int, int, int, int *))(*(_DWORD *)v10 + 28))(
                           *(_DWORD *)(*(_DWORD *)v10 + 28),
                           v10,
                           v35,
                           v11,
                           &v31);
        if ( AppUserModelId >= 0 )
        {
          AppUserModelId = (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v31 + 28))(
                             *(_DWORD *)(*(_DWORD *)v31 + 28),
                             v31,
                             &v32);
          if ( AppUserModelId >= 0 )
          {
            if ( v32 )
            {
              v30 = (HSTRING)L"Microsoft.WindowsLive.People";
              v9 = L"microsoft.windowscommunicationsapps_8wekyb3d8bbwe";
              goto LABEL_14;
            }
          }
        }
      }
    }
LABEL_31:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v31);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
  return AppUserModelId;
}
