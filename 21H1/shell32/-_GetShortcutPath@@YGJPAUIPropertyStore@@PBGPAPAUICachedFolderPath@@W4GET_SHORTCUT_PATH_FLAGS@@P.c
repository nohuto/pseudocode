/*
 * XREFs of ?_GetShortcutPath@@YGJPAUIPropertyStore@@PBGPAPAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAGS@@PAPAG@Z @ 0x69BE6740
 * Callers:
 *     ?_GetPathToCommit@CApplicationTileInformation@@AAEJW4GET_SHORTCUT_PATH_FLAGS@@PAPAG@Z @ 0x69BE66C8 (-_GetPathToCommit@CApplicationTileInformation@@AAEJW4GET_SHORTCUT_PATH_FLAGS@@PAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x69A39DB6 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ??$Make@VCCachedFolderPath@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCCachedFolderPath@@@12@XZ @ 0x69BE4504 (--$Make@VCCachedFolderPath@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCCachedFolderPath@@@12@XZ.c)
 *     ?GetPackageTilesFolder@@YGJPBGPAPAUICachedFolderPath@@@Z @ 0x69BE500C (-GetPackageTilesFolder@@YGJPBGPAPAUICachedFolderPath@@@Z.c)
 */

int __fastcall _GetShortcutPath(int *a1, int a2, const WCHAR *a3, char a4, char **a5)
{
  void *v6; // ecx
  int PackageTilesFolder; // edi
  int v8; // eax
  int *v9; // eax
  int v10; // esi
  void *v11; // ecx
  int v12; // eax
  signed int LastError; // eax
  bool v14; // sf
  unsigned int v15; // kr00_4
  int v17[11]; // [esp-18h] [ebp-264h] BYREF
  char **v18; // [esp+14h] [ebp-238h]
  int v19; // [esp+18h] [ebp-234h]
  void *v20; // [esp+1Ch] [ebp-230h] BYREF
  unsigned int v21; // [esp+20h] [ebp-22Ch] BYREF
  LPCWSTR pszPath; // [esp+24h] [ebp-228h] BYREF
  unsigned __int16 *v23; // [esp+28h] [ebp-224h] BYREF
  int v24; // [esp+2Ch] [ebp-220h]
  int v25; // [esp+30h] [ebp-21Ch]
  WCHAR v26[266]; // [esp+34h] [ebp-218h] BYREF
  int v27; // [esp+248h] [ebp-4h]

  v19 = a2;
  pszPath = a3;
  v18 = a5;
  if ( a5 )
    *a5 = 0;
  v6 = *(void **)a3;
  v20 = *(void **)a3;
  v21 = a4 & 0x10;
  if ( (a4 & 0x10) == 0 && (!a5 || !a2) )
    return -2147024809;
  PackageTilesFolder = 0;
  if ( v6 )
    goto LABEL_44;
  if ( (a4 & 1) != 0 )
  {
    if ( a1 )
    {
      v8 = *a1;
      v20 = a1;
      (*(void (__thiscall **)(_DWORD, int *))(v8 + 4))(*(_DWORD *)(v8 + 4), a1);
      v27 = 1;
      v23 = 0;
      v24 = 0;
      v25 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v23);
      v24 = -1;
      v25 = -1;
      qmemcpy(v17, PKEY_AppUserModel_PackageFamilyName, 0x14u);
      PackageTilesFolder = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                             &v20,
                             v17[0],
                             v17[1],
                             v17[2],
                             v17[3],
                             v17[4],
                             &v23);
      if ( PackageTilesFolder >= 0 )
        PackageTilesFolder = GetPackageTilesFolder((int)v23, pszPath);
      LOBYTE(v27) = 2;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v23);
      v27 = 3;
      CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v20);
      v27 = -1;
    }
    else
    {
      PackageTilesFolder = -2147024809;
    }
  }
  else
  {
    v9 = Microsoft::WRL::Details::Make<CCachedFolderPath,>(&v20);
    v10 = *v9;
    v17[10] = *v9;
    *v9 = 0;
    v27 = 4;
    v11 = v20;
    if ( v20 )
    {
      v20 = 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
    }
    if ( v10 )
    {
      v23 = 0;
      v24 = 0;
      v25 = 0;
      LOBYTE(v27) = 5;
      PackageTilesFolder = (*(int (__thiscall **)(_DWORD, int, const GUID *, _DWORD))(*(_DWORD *)v10 + 12))(
                             *(_DWORD *)(*(_DWORD *)v10 + 12),
                             v10,
                             &FOLDERID_RoamingTiles,
                             0);
      if ( PackageTilesFolder >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v10 + 4))(*(_DWORD *)(*(_DWORD *)v10 + 4), v10);
        *(_DWORD *)pszPath = v10;
        PackageTilesFolder = 0;
      }
      LOBYTE(v27) = 6;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v23);
    }
    else
    {
      PackageTilesFolder = -2147024882;
    }
    v27 = -1;
    if ( v10 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  v6 = *(void **)pszPath;
  v20 = *(void **)pszPath;
  if ( PackageTilesFolder >= 0 )
  {
LABEL_44:
    if ( (a4 & 8) != 0 )
    {
      (*(void (__thiscall **)(_DWORD, void *, LPCWSTR *))(*(_DWORD *)v6 + 16))(
        *(_DWORD *)(*(_DWORD *)v6 + 16),
        v6,
        &pszPath);
      v12 = SHCreateDirectoryExW(0, pszPath, 0);
      PackageTilesFolder = v12;
      if ( v12 > 0 )
        PackageTilesFolder = (unsigned __int16)v12 | 0x80070000;
      if ( PackageTilesFolder == -2147024816 || PackageTilesFolder == -2147024713 )
        PackageTilesFolder = 0;
    }
    if ( PackageTilesFolder >= 0 && !v21 )
    {
      (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v20 + 16))(
        *(_DWORD *)(*(_DWORD *)v20 + 16),
        v20,
        &v21);
      PackageTilesFolder = StringCchPrintfW((va_list)PackageTilesFolder, v26, 260, L"%s\\%s.lnk", v21, v19);
      if ( PackageTilesFolder >= 0 )
      {
        if ( (a4 & 4) != 0 )
        {
          if ( PathFileExistsW(v26) )
            goto LABEL_40;
          LastError = GetLastError();
          PackageTilesFolder = LastError;
          v14 = LastError < 0;
          if ( LastError > 0 )
          {
            PackageTilesFolder = (unsigned __int16)LastError | 0x80070000;
            v14 = 1;
          }
          if ( !v14 )
            return -2147467259;
        }
        if ( PackageTilesFolder < 0 )
          return PackageTilesFolder;
LABEL_40:
        v15 = wcslen(v26);
        return _AllocStringWorker<CTCoAllocPolicy>(v26, v15, v15, v18);
      }
    }
  }
  return PackageTilesFolder;
}
