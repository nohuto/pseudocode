/*
 * XREFs of ?Begin@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGPAPAUIPropertyStore@@I@Z @ 0x69BDECD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     _McTemplateU0z_EtwEventWriteTransfer@12 @ 0x69906DFD (_McTemplateU0z_EtwEventWriteTransfer@12.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x6996C891 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x69A39DB6 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     ?SHCopyPropertyStore@@YGJPAUIPropertyStore@@0@Z @ 0x69B4AB70 (-SHCopyPropertyStore@@YGJPAUIPropertyStore@@0@Z.c)
 *     ?GetTemporaryFolderForPackage@@YGJPBGPAPAG@Z @ 0x69BDF6A3 (-GetTemporaryFolderForPackage@@YGJPBGPAPAG@Z.c)
 *     ?_CreateTemporaryImages@CPackageInstallStateStore@@AAEJPAUIPropertyStore@@PBGW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x69BE010A (-_CreateTemporaryImages@CPackageInstallStateStore@@AAEJPAUIPropertyStore@@PBGW4__MIDL_IWindowsSt.c)
 *     ?_EndUninstallHelper@CPackageInstallStateStore@@AAEJPBGHPA_N@Z @ 0x69BE0390 (-_EndUninstallHelper@CPackageInstallStateStore@@AAEJPBGHPA_N@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AAEJPBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x69BE0D40 (-_WriteInstallationState@CPackageInstallStateStore@@AAEJPBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4S.c)
 *     ?s_IsInstallingType@CPackageInstallStateStore@@CG_NW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x69BE0EF4 (-s_IsInstallingType@CPackageInstallStateStore@@CG_NW4__MIDL_IWindowsStoreInstallProgress_0002@@@.c)
 *     ?s_IsStoreInstall@CPackageInstallStateStore@@CG_NW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x69BE0F08 (-s_IsStoreInstall@CPackageInstallStateStore@@CG_NW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z.c)
 *     ?s_TilesAlreadyExistForPackage@CPackageInstallStateStore@@CG_NPBG@Z @ 0x69BE0F17 (-s_TilesAlreadyExistForPackage@CPackageInstallStateStore@@CG_NPBG@Z.c)
 *     ?HasLauncherAlreadyInitialized@@YG_NXZ @ 0x69BE5111 (-HasLauncherAlreadyInitialized@@YG_NXZ.c)
 */

int __stdcall CPackageInstallStateStore::Begin(int a1, int a2, const WCHAR *a3, int a4, unsigned int a5)
{
  int Instance; // edi
  int v6; // esi
  CPackageInstallStateStore *v7; // ecx
  int v8; // ecx
  int v9; // ecx
  _DWORD *v10; // edi
  int v11; // ecx
  int v12; // ecx
  bool v13; // zf
  int (__thiscall *v14)(_DWORD, int, LPCWSTR, LPVOID, unsigned int, _DWORD); // esi
  unsigned __int8 IsInstallingType; // al
  int v16; // edx
  void *v17; // edi
  void (__thiscall *v18)(_DWORD, int, _DWORD); // esi
  unsigned __int8 v19; // al
  int v20; // edx
  void *v21; // eax
  _DWORD *v22; // edi
  unsigned int i; // eax
  int v24; // ecx
  int (__thiscall *v25)(_DWORD, int, _DWORD); // esi
  unsigned __int8 IsStoreInstall; // al
  int v27; // edx
  int v29[5]; // [esp-18h] [ebp-90h] BYREF
  int v30; // [esp-4h] [ebp-7Ch]
  const unsigned __int16 *v31; // [esp+0h] [ebp-78h]
  void **v32; // [esp+4h] [ebp-74h]
  __int16 v33[4]; // [esp+10h] [ebp-68h] BYREF
  unsigned __int16 *v34; // [esp+18h] [ebp-60h]
  unsigned int v35; // [esp+20h] [ebp-58h]
  _DWORD *v36; // [esp+24h] [ebp-54h]
  void *v37; // [esp+28h] [ebp-50h] BYREF
  LPCWSTR pszValue; // [esp+2Ch] [ebp-4Ch]
  int v39; // [esp+30h] [ebp-48h]
  LPVOID pv; // [esp+34h] [ebp-44h] BYREF
  bool v41; // [esp+3Bh] [ebp-3Dh]
  int v42; // [esp+3Ch] [ebp-3Ch] BYREF
  int v43; // [esp+40h] [ebp-38h]
  int v44; // [esp+44h] [ebp-34h]
  unsigned __int16 *v45; // [esp+48h] [ebp-30h] BYREF
  int v46; // [esp+4Ch] [ebp-2Ch]
  int v47; // [esp+50h] [ebp-28h]
  unsigned __int16 *v48; // [esp+54h] [ebp-24h] BYREF
  int v49; // [esp+58h] [ebp-20h]
  int v50; // [esp+5Ch] [ebp-1Ch]
  void *ppv; // [esp+60h] [ebp-18h] BYREF
  LPVOID v52[4]; // [esp+64h] [ebp-14h] BYREF
  int v53; // [esp+74h] [ebp-4h]

  Instance = 0;
  pszValue = a3;
  v39 = a4;
  v35 = 0;
  v6 = a2;
  v41 = CPackageInstallStateStore::s_TilesAlreadyExistForPackage(v31);
  if ( a2 == 2 || a2 == 3 && HasLauncherAlreadyInitialized() && v41 )
    return Instance;
  CPackageInstallStateStore::_EndUninstallHelper(v7, pszValue, 0, 0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(pszValue);
  v8 = 1;
  switch ( a2 )
  {
    case 1:
      v30 = 6;
LABEL_13:
      v8 = v30;
      break;
    case 3:
      v30 = 7;
      goto LABEL_13;
    case 6:
      v30 = 3;
      goto LABEL_13;
  }
  Instance = CPackageInstallStateStore::_WriteInstallationState(pszValue, v8, 0, 0, 0, 0);
  if ( Instance >= 0 )
  {
    if ( a2 == 1 || !a5 || v41 )
    {
      if ( a2 != 3 )
      {
        v52[0] = 0;
        v53 = 11;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v52);
        Instance = CoCreateInstance(&CLSID_PackageInformation, 0, 1u, &_GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0, v52);
        if ( Instance >= 0 )
        {
          Instance = (*(int (__thiscall **)(_DWORD, LPVOID, LPCWSTR, int))(*(_DWORD *)v52[0] + 16))(
                       *(_DWORD *)(*(_DWORD *)v52[0] + 16),
                       v52[0],
                       pszValue,
                       3);
          if ( Instance >= 0 )
          {
            v25 = *(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v52[0] + 48);
            IsStoreInstall = CPackageInstallStateStore::s_IsStoreInstall(a2);
            Instance = v25(v25, v27, IsStoreInstall);
            if ( Instance >= 0 )
              Instance = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)v52[0] + 60))(
                           *(_DWORD *)(*(_DWORD *)v52[0] + 60),
                           v52[0],
                           0);
          }
        }
        v53 = -1;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v52);
      }
    }
    else
    {
      pv = 0;
      Instance = ULongLongToULong(4LL * a5, (unsigned int *)&v37);
      if ( Instance >= 0 )
      {
        Instance = CTCoAllocPolicy::Alloc((IMalloc *)1, a2, __PAIR64__(&pv, (unsigned int)v37), (unsigned int)v31, v32);
        if ( Instance >= 0 )
        {
          v42 = 0;
          v43 = 0;
          v44 = 0;
          v53 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v42);
          v43 = -1;
          v44 = -1;
          ppv = (void *)GetTemporaryFolderForPackage(v31, (unsigned __int16 **)v32);
          if ( (int)ppv >= 0 )
          {
            v10 = pv;
            v11 = v39 - (_DWORD)pv;
            v36 = pv;
            v39 -= (int)pv;
            v37 = (void *)a5;
            do
            {
              ppv = 0;
              LOBYTE(v53) = 2;
              *v10 = *(_DWORD *)((char *)v10 + v11);
              if ( PSCreateMemoryPropertyStore(&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv) >= 0
                && SHCopyPropertyStore((int)ppv, *(_DWORD *)((char *)v10 + v39)) >= 0
                && CPackageInstallStateStore::_CreateTemporaryImages(ppv, v42, v6) >= 0 )
              {
                *v10 = ppv;
                v45 = 0;
                v46 = 0;
                v47 = 0;
                LOBYTE(v53) = 3;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v45);
                v46 = -1;
                v47 = -1;
                qmemcpy(v29, &PKEY_ItemNameDisplay, sizeof(v29));
                if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                       &ppv,
                       v29[0],
                       v29[1],
                       v29[2],
                       v29[3],
                       v29[4],
                       &v45) < 0
                  || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&v45) )
                {
                  v48 = 0;
                  v49 = 0;
                  v50 = 0;
                  LOBYTE(v53) = 4;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v48);
                  v49 = -1;
                  v50 = -1;
                  qmemcpy(v29, PKEY_Tile_LongDisplayName, sizeof(v29));
                  if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                         &ppv,
                         v29[0],
                         v29[1],
                         v29[2],
                         v29[3],
                         v29[4],
                         &v48) >= 0 )
                  {
                    v33[0] = 31;
                    v12 = *v36;
                    v34 = v48;
                    (*(void (__thiscall **)(_DWORD, int, const PROPERTYKEY *, __int16 *))(*(_DWORD *)v12 + 24))(
                      *(_DWORD *)(*(_DWORD *)v12 + 24),
                      v12,
                      &PKEY_ItemNameDisplay,
                      v33);
                  }
                  LOBYTE(v53) = 5;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v48);
                  LOBYTE(v53) = 3;
                }
                LOBYTE(v53) = 6;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v45);
                v10 = v36;
                LOBYTE(v53) = 2;
              }
              (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*v10 + 4))(*(_DWORD *)(*(_DWORD *)*v10 + 4), *v10);
              LOBYTE(v53) = 8;
              CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&ppv);
              v6 = a2;
              ++v10;
              v11 = v39;
              LOBYTE(v53) = 0;
              v13 = v37 == (void *)1;
              v37 = (char *)v37 - 1;
              v36 = v10;
            }
            while ( !v13 );
            v52[0] = 0;
            LOBYTE(v53) = 9;
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v52);
            ppv = (void *)CoCreateInstance(
                            &CLSID_PackageInformation,
                            0,
                            1u,
                            &_GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0,
                            v52);
            if ( (int)ppv >= 0 )
            {
              v14 = *(int (__thiscall **)(_DWORD, int, LPCWSTR, LPVOID, unsigned int, _DWORD))(*(_DWORD *)v52[0] + 20);
              IsInstallingType = CPackageInstallStateStore::s_IsInstallingType(a2);
              v17 = (void *)v14(v14, v16, pszValue, pv, a5, IsInstallingType);
              ppv = v17;
              if ( a2 != 3 )
              {
                v18 = *(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v52[0] + 48);
                v19 = CPackageInstallStateStore::s_IsStoreInstall(a2);
                v18(v18, v20, v19);
              }
              v21 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)v52[0] + 60))(
                              *(_DWORD *)(*(_DWORD *)v52[0] + 60),
                              v52[0],
                              0);
              if ( (int)v17 >= 0 )
                ppv = v21;
            }
            LOBYTE(v53) = 0;
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v52);
          }
          v22 = pv;
          for ( i = 0; i < a5; v35 = i )
          {
            v24 = v22[i];
            if ( v24 )
            {
              (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v24 + 8))(*(_DWORD *)(*(_DWORD *)v24 + 8), v24);
              i = v35;
            }
            ++i;
          }
          Instance = (int)ppv;
          CoTaskMemFree(pv);
          v53 = 10;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v42);
          v53 = -1;
        }
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(
      v9,
      (const EVENT_DESCRIPTOR *)TileManagement_PackageInfo_InstallTile_Commit_Stop,
      Instance);
  return Instance;
}
