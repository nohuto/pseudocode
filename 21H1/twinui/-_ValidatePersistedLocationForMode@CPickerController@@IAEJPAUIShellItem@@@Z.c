/*
 * XREFs of ?_ValidatePersistedLocationForMode@CPickerController@@IAEJPAUIShellItem@@@Z @ 0x103286C3
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MAEXXZ @ 0x1033AAB0 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?DoesPropertyStoreMatchCondition@@YGHPAUIPropertyStore@@PAUICondition@@HPAUIQueryContinue@@@Z @ 0x10323571 (-DoesPropertyStoreMatchCondition@@YGHPAUIPropertyStore@@PAUICondition@@HPAUIQueryContinue@@@Z.c)
 *     ?IsApp@@YG_NPAUIShellItem@@@Z @ 0x10324D17 (-IsApp@@YG_NPAUIShellItem@@@Z.c)
 *     ?IsItemUnderStorageProvider@@YG_NPAUIShellItem@@PBG@Z @ 0x10324DBA (-IsItemUnderStorageProvider@@YG_NPAUIShellItem@@PBG@Z.c)
 *     ?IsSkyDriveAvailable@@YG_NXZ @ 0x10324F9A (-IsSkyDriveAvailable@@YG_NXZ.c)
 *     ?_GetConditionForFileTypes@CPickerController@@AAEJW4PICKER_TYPE@@PAPAUICondition@@@Z @ 0x103275F2 (-_GetConditionForFileTypes@CPickerController@@AAEJW4PICKER_TYPE@@PAPAUICondition@@@Z.c)
 *     ?_GetExtensionListItemPropertyStoreForAppItem@@YGJPAUIShellItem@@PBGABU_GUID@@PAPAX@Z @ 0x10327764 (-_GetExtensionListItemPropertyStoreForAppItem@@YGJPAUIShellItem@@PBGABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CPickerController::_ValidatePersistedLocationForMode(CPickerController *this, struct IShellItem *a2)
{
  int v3; // eax
  struct IShellItem *v5; // ecx
  int ExtensionListItemPropertyStoreForAppItem; // esi
  int v7; // ecx
  struct IPropertyStore *v8; // ecx
  int v9; // edx
  struct IShellItemVtbl *lpVtbl; // esi
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // ecx
  int v12; // edx
  const struct _GUID *v13; // [esp+0h] [ebp-34h]
  unsigned int v14; // [esp+0h] [ebp-34h]
  char *v15; // [esp+4h] [ebp-30h]
  char *v16; // [esp+4h] [ebp-30h]
  int v17; // [esp+8h] [ebp-2Ch]
  LPCWSTR pszPath; // [esp+10h] [ebp-24h] BYREF
  int v19; // [esp+14h] [ebp-20h]
  int v20; // [esp+18h] [ebp-1Ch]
  CPickerController *v21; // [esp+1Ch] [ebp-18h]
  unsigned __int16 v22[2]; // [esp+20h] [ebp-14h] BYREF
  int v23[3]; // [esp+24h] [ebp-10h] BYREF
  int v24; // [esp+30h] [ebp-4h]
  int retaddr; // [esp+38h] [ebp+4h]

  v21 = this;
  if ( !IsApp(a2) )
  {
    pszPath = 0;
    v19 = 0;
    v20 = 0;
    v24 = 2;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
    lpVtbl = a2->lpVtbl;
    GetDisplayName = a2->lpVtbl->GetDisplayName;
    v19 = -1;
    v20 = -1;
    ExtensionListItemPropertyStoreForAppItem = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SIGDN, LPWSTR *), struct IShellItem *, int, LPCWSTR *))lpVtbl->GetDisplayName)(
                                                 GetDisplayName,
                                                 a2,
                                                 -2147123200,
                                                 &pszPath);
    if ( ExtensionListItemPropertyStoreForAppItem >= 0 )
    {
      if ( PathFileExistsW(pszPath) )
      {
        if ( !IsItemUnderStorageProvider(a2) || IsSkyDriveAvailable() )
        {
          v24 = -1;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
          return 0;
        }
        ExtensionListItemPropertyStoreForAppItem = -2147467259;
        v12 = 822;
      }
      else
      {
        ExtensionListItemPropertyStoreForAppItem = -2147024894;
        v12 = 817;
      }
    }
    else
    {
      v12 = 816;
    }
    wil::details::in1diag3::Return_Hr(
      v12,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\controller.cpp",
      (void *)ExtensionListItemPropertyStoreForAppItem,
      (unsigned int)v13,
      v15,
      v17);
    v24 = -1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
    return ExtensionListItemPropertyStoreForAppItem;
  }
  v3 = *((_DWORD *)this + 32);
  if ( (*(_BYTE *)(v3 + 12) & 0x10) != 0 )
    return -2147467259;
  if ( *(_DWORD *)v3 <= 1u )
  {
    *(_DWORD *)v22 = 0;
    v24 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v22);
    ExtensionListItemPropertyStoreForAppItem = _GetExtensionListItemPropertyStoreForAppItem(
                                                 (int)a2,
                                                 v5,
                                                 v22,
                                                 v13,
                                                 (void **)v15);
    if ( ExtensionListItemPropertyStoreForAppItem < 0 )
    {
LABEL_12:
      v24 = -1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v22);
      return ExtensionListItemPropertyStoreForAppItem;
    }
    v23[0] = 0;
    LOBYTE(v24) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v23);
    ExtensionListItemPropertyStoreForAppItem = CPickerController::_GetConditionForFileTypes(v7, v23);
    if ( ExtensionListItemPropertyStoreForAppItem < 0 )
    {
      v9 = 804;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        v9,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\controller.cpp",
        (void *)ExtensionListItemPropertyStoreForAppItem,
        v14,
        v16,
        v17);
      LOBYTE(v24) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v23);
      goto LABEL_12;
    }
    if ( v23[0]
      && !DoesPropertyStoreMatchCondition(
            v23[0],
            *(const struct CONDITIONEVALINFO **)v22,
            v8,
            (struct ICondition *)v8,
            v14,
            (struct IQueryContinue *)v16) )
    {
      ExtensionListItemPropertyStoreForAppItem = -2147467259;
      v9 = 808;
      goto LABEL_11;
    }
    LOBYTE(v24) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v23);
    v24 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v22);
  }
  return 0;
}
