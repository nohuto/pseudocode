/*
 * XREFs of _GetAppIdFromProgId@8 @ 0x103D3548
 * Callers:
 *     ?_ExecuteDefault@CActionExecutionBroker@@AAEJPAUHSTRING__@@PAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAUIActionActivationInfo@Actions@56@0@Z @ 0x101A1EC9 (-_ExecuteDefault@CActionExecutionBroker@@AAEJPAUHSTRING__@@PAUIActivatedEventArgs@Activation@App.c)
 *     _anonymous_namespace_::GetDefaultAppId @ 0x101A6122 (_anonymous_namespace_--GetDefaultAppId.c)
 *     _anonymous_namespace_::s_GetSiteForAppAssociatedWithUri @ 0x101A7856 (_anonymous_namespace_--s_GetSiteForAppAssociatedWithUri.c)
 * Callees:
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x1009CEB6 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z @ 0x1028410B (-AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z.c)
 *     ?GetAppUserModelIdAndExtensionId@ImmersiveAssociationHelpers@@YGJPAUHSTRING__@@00PAPAU2@1@Z @ 0x103D32F7 (-GetAppUserModelIdAndExtensionId@ImmersiveAssociationHelpers@@YGJPAUHSTRING__@@00PAPAU2@1@Z.c)
 */

int __fastcall GetAppIdFromProgId(int a1, HSTRING a2)
{
  const struct _GUID *v4; // ecx
  int AppUserModelIdAndExtensionId; // esi
  int v6; // edi
  int v7; // edi
  int v8; // edi
  int v9; // edi
  ImmersiveAssociationHelpers *Reserved1; // edi
  PVOID v11; // esi
  HSTRING_HEADER *v12; // eax
  HSTRING v13; // ecx
  const struct _GUID *v15; // [esp+0h] [ebp-88h]
  HSTRING v16; // [esp+0h] [ebp-88h]
  void **v17; // [esp+4h] [ebp-84h]
  HSTRING *v18; // [esp+4h] [ebp-84h]
  HSTRING *v19; // [esp+8h] [ebp-80h]
  const WCHAR *v20; // [esp+10h] [ebp-78h] BYREF
  int v21; // [esp+14h] [ebp-74h]
  int v22; // [esp+18h] [ebp-70h]
  const WCHAR *v23; // [esp+1Ch] [ebp-6Ch] BYREF
  int v24; // [esp+20h] [ebp-68h]
  int v25; // [esp+24h] [ebp-64h]
  const WCHAR *v26; // [esp+28h] [ebp-60h] BYREF
  int v27; // [esp+2Ch] [ebp-5Ch]
  int v28; // [esp+30h] [ebp-58h]
  int v29; // [esp+34h] [ebp-54h] BYREF
  unsigned __int16 v30[2]; // [esp+38h] [ebp-50h] BYREF
  HSTRING_HEADER v31; // [esp+3Ch] [ebp-4Ch] BYREF
  HSTRING_HEADER v32; // [esp+54h] [ebp-34h] BYREF
  HSTRING_HEADER v33; // [esp+6Ch] [ebp-1Ch] BYREF

  *(_DWORD *)v30 = 0;
  *(_DWORD *)a2 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v30);
  AppUserModelIdAndExtensionId = AssocElemCreateForClass(a1, v4, v30, v15, v17);
  if ( AppUserModelIdAndExtensionId >= 0 )
  {
    v29 = 0;
    v6 = *(_DWORD *)v30;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
    AppUserModelIdAndExtensionId = (*(int (__thiscall **)(_DWORD, int, int, const WCHAR *, GUID *, int *))(*(_DWORD *)v6 + 32))(
                                     *(_DWORD *)(*(_DWORD *)v6 + 32),
                                     v6,
                                     35651598,
                                     L"open",
                                     &_GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                                     &v29);
    if ( AppUserModelIdAndExtensionId >= 0 )
    {
      v7 = v29;
      v20 = 0;
      v21 = 0;
      v22 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v20);
      v21 = -1;
      v22 = -1;
      AppUserModelIdAndExtensionId = (*(int (__thiscall **)(_DWORD, int, int, const wchar_t *, const WCHAR **))(*(_DWORD *)v7 + 12))(
                                       *(_DWORD *)(*(_DWORD *)v7 + 12),
                                       v7,
                                       17760256,
                                       L"ContractId",
                                       &v20);
      if ( AppUserModelIdAndExtensionId >= 0 )
      {
        v8 = v29;
        v23 = 0;
        v24 = 0;
        v25 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v23);
        v24 = -1;
        v25 = -1;
        AppUserModelIdAndExtensionId = (*(int (__thiscall **)(_DWORD, int, int, const wchar_t *, const WCHAR **))(*(_DWORD *)v8 + 12))(
                                         *(_DWORD *)(*(_DWORD *)v8 + 12),
                                         v8,
                                         17760256,
                                         L"PackageId",
                                         &v23);
        if ( AppUserModelIdAndExtensionId >= 0 )
        {
          v9 = v29;
          v26 = 0;
          v27 = 0;
          v28 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v26);
          v27 = -1;
          v28 = -1;
          AppUserModelIdAndExtensionId = (*(int (__thiscall **)(_DWORD, int, int, const wchar_t *, const WCHAR **))(*(_DWORD *)v9 + 12))(
                                           *(_DWORD *)(*(_DWORD *)v9 + 12),
                                           v9,
                                           17760256,
                                           L"ActivatableClassId",
                                           &v26);
          if ( AppUserModelIdAndExtensionId >= 0 )
          {
            Reserved1 = (ImmersiveAssociationHelpers *)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                                         &v33,
                                                         &v26,
                                                         *(int *)v30)[1].Reserved.Reserved1;
            v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v32, &v23, *(int *)v30)[1].Reserved.Reserved1;
            v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v31, &v20, *(int *)v30);
            AppUserModelIdAndExtensionId = ImmersiveAssociationHelpers::GetAppUserModelIdAndExtensionId(
                                             (int)v11,
                                             (int)v12[1].Reserved.Reserved1,
                                             Reserved1,
                                             a2,
                                             v13,
                                             v16,
                                             v18,
                                             v19);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v26);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v23);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v20);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v30);
  return AppUserModelIdAndExtensionId;
}
