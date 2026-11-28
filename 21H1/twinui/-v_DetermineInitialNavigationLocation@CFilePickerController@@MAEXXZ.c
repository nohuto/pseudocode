/*
 * XREFs of ?v_DetermineInitialNavigationLocation@CFilePickerController@@MAEXXZ @ 0x1033AAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x1020D98E (--$As@UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIShellIte.c)
 *     ?_MapFolderToPreferredLocation@CPickerController@@IAEJPAUIShellItem@@PAPAU2@@Z @ 0x10327ECB (-_MapFolderToPreferredLocation@CPickerController@@IAEJPAUIShellItem@@PAPAU2@@Z.c)
 *     ?_ValidateInitialLocation@CPickerController@@IAEJXZ @ 0x103285C5 (-_ValidateInitialLocation@CPickerController@@IAEJXZ.c)
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IAEJPAUIShellItem@@@Z @ 0x103286C3 (-_ValidatePersistedLocationForMode@CPickerController@@IAEJPAUIShellItem@@@Z.c)
 *     BindCtx_CreateWithObjectParam_3 @ 0x1032F415 (BindCtx_CreateWithObjectParam_3.c)
 *     ?GetPickerOverrideFolder@CFilePickerController@@AAEJPAPAUIShellItem@@@Z @ 0x10331944 (-GetPickerOverrideFolder@CFilePickerController@@AAEJPAPAUIShellItem@@@Z.c)
 *     ?IsItemUnderLibrary@@YGHPAUIShellItem@@@Z @ 0x103331AA (-IsItemUnderLibrary@@YGHPAUIShellItem@@@Z.c)
 *     ?ShouldNavigateToFolder@NamespaceRestrictionHelper@@QAEJPAUIShellItem@@PA_N@Z @ 0x10339372 (-ShouldNavigateToFolder@NamespaceRestrictionHelper@@QAEJPAUIShellItem@@PA_N@Z.c)
 *     ?_ShouldShowAppList@CFilePickerController@@AAE_NXZ @ 0x1033A910 (-_ShouldShowAppList@CFilePickerController@@AAE_NXZ.c)
 *     ?GetLastLocation@CPickerStatePersistence@@QAEJPAPAUIShellItem@@@Z @ 0x1033BE61 (-GetLastLocation@CPickerStatePersistence@@QAEJPAPAUIShellItem@@@Z.c)
 *     ?GetShouldNavPaneShowLibrariesFromRegistry@@YGHXZ @ 0x103CEEF5 (-GetShouldNavPaneShowLibrariesFromRegistry@@YGHXZ.c)
 */

void __thiscall CFilePickerController::v_DetermineInitialNavigationLocation(CFilePickerController *this)
{
  CFilePickerController *v1; // esi
  char *v2; // edi
  int v3; // edi
  _DWORD **v4; // edi
  int v5; // edi
  int v6; // eax
  int *v7; // edi
  int v8; // eax
  CFilePickerController *v9; // ecx
  HRESULT v10; // ebx
  CPickerController *v11; // ecx
  LPCWCH lpString1; // [esp+10h] [ebp-38h] BYREF
  int v13; // [esp+14h] [ebp-34h]
  int v14; // [esp+18h] [ebp-30h]
  CFilePickerController *v15; // [esp+1Ch] [ebp-2Ch] BYREF
  unsigned int v16; // [esp+20h] [ebp-28h] BYREF
  unsigned int i; // [esp+24h] [ebp-24h]
  int v18; // [esp+28h] [ebp-20h] BYREF
  LPBC v19; // [esp+2Ch] [ebp-1Ch] BYREF
  int v20; // [esp+30h] [ebp-18h] BYREF
  _DWORD **v21; // [esp+34h] [ebp-14h] BYREF
  bool v22; // [esp+3Bh] [ebp-Dh] BYREF
  int v23; // [esp+44h] [ebp-4h]

  v1 = this;
  v15 = this;
  if ( *((_BYTE *)this + 628) )
  {
    v2 = (char *)this - 24;
    if ( CFilePickerController::_ShouldShowAppList((CFilePickerController *)((char *)this - 24)) )
    {
      v20 = 0;
      v23 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
      if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v2 + 56))(
             *(_DWORD *)(*(_DWORD *)v2 + 56),
             (int)v1 - 24,
             &v20) >= 0 )
      {
        v16 = 0;
        if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v20 + 28))(
               *(_DWORD *)(*(_DWORD *)v20 + 28),
               v20,
               &v16) >= 0 )
        {
          for ( i = 0; i < v16; ++i )
          {
            v18 = 0;
            LOBYTE(v23) = 1;
            v3 = v20;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
            if ( (*(int (__thiscall **)(_DWORD, int, unsigned int, int *))(*(_DWORD *)v3 + 32))(
                   *(_DWORD *)(*(_DWORD *)v3 + 32),
                   v3,
                   i,
                   &v18) >= 0 )
            {
              v21 = 0;
              LOBYTE(v23) = 2;
              if ( Microsoft::WRL::ComPtr<IShellItem>::As<IShellItem2>(&v18, (int *)&v21) >= 0 )
              {
                lpString1 = 0;
                v13 = 0;
                v14 = 0;
                LOBYTE(v23) = 3;
                v4 = v21;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString1);
                v13 = -1;
                v14 = -1;
                if ( ((int (__thiscall *)(_DWORD, _DWORD **, const PROPERTYKEY *, LPCWCH *))(*v4)[17])(
                       (*v4)[17],
                       v4,
                       &PKEY_AppUserModel_ID,
                       &lpString1) >= 0 )
                {
                  v5 = (int)v15;
                  if ( CompareStringOrdinal(lpString1, -1, *((LPCWCH *)v15 + 158), -1, 1) == 2 )
                  {
                    v19 = 0;
                    LOBYTE(v23) = 4;
                    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
                    if ( BindCtx_CreateWithObjectParam_3(L"BindApplicationAsFolder", &v19) >= 0
                      && ((int (__thiscall *)(_DWORD, _DWORD **, LPBC))(*v21)[12])((*v21)[12], v21, v19) >= 0 )
                    {
                      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(v5 + 72));
                      ((void (__thiscall *)(_DWORD, _DWORD **, GUID *, int))**v21)(
                        **v21,
                        v21,
                        &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        v5 + 72);
                    }
                    LOBYTE(v23) = 3;
                    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
                  }
                }
                LOBYTE(v23) = 2;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString1);
              }
              LOBYTE(v23) = 1;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v21);
            }
            LOBYTE(v23) = 0;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
          }
        }
      }
      v23 = -1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
      return;
    }
  }
  v6 = *((_DWORD *)v1 + 32);
  v7 = (int *)((char *)v1 + 72);
  if ( *(_DWORD *)(v6 + 44) )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)v1 + 18, *(_DWORD *)(v6 + 44));
    *((_BYTE *)v1 + 132) = 1;
    v18 = 0;
    goto LABEL_24;
  }
  if ( *(_DWORD *)(v6 + 56)
    && (Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v1 + 18),
        v8 = (*(int (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(*((_DWORD *)v1 + 32) + 56) + 16))(
               *(_DWORD *)(**(_DWORD **)(*((_DWORD *)v1 + 32) + 56) + 16),
               *(_DWORD *)(*((_DWORD *)v1 + 32) + 56),
               (int)v1 + 72),
        v1 = v15,
        v18 = v8,
        v8 >= 0)
    || (Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7),
        CPickerStatePersistence::GetLastLocation((CFilePickerController *)((char *)v1 + 100), (struct IShellItem **)v7) >= 0)
    && (v18 = CPickerController::_ValidatePersistedLocationForMode(v1, (struct IShellItem *)*v7), v18 >= 0) )
  {
LABEL_24:
    v15 = 0;
    v23 = 6;
    if ( (int)NamespaceRestrictionHelper::ShouldNavigateToFolder(
                (NamespaceRestrictionHelper *)&v15,
                (IUnknown *)*v7,
                &v22) >= 0
      && !v22 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
      v18 = -2147467259;
    }
    v23 = 7;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
    v23 = -1;
    if ( v18 >= 0 )
      goto LABEL_29;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
  if ( (int)CFilePickerController::GetPickerOverrideFolder(v9, (struct IShellItem **)v7) < 0 )
  {
LABEL_34:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
    CPickerController::_MapFolderToPreferredLocation(
      v11,
      *(struct IShellItem **)(*((_DWORD *)v1 + 32) + 48),
      (struct IShellItem **)v7);
    return;
  }
LABEL_29:
  v10 = CPickerController::_ValidateInitialLocation(v1);
  if ( v10 < 0 )
    goto LABEL_34;
  if ( IsItemUnderLibrary((_DWORD **)*v7, (IUnknown **)v10) && !GetShouldNavPaneShowLibrariesFromRegistry() )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
    v10 = -2147467259;
  }
  if ( v10 < 0 )
    goto LABEL_34;
}
