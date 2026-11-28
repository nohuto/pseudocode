/*
 * XREFs of ?_CreateTemporaryImages@CPackageInstallStateStore@@AAEJPAUIPropertyStore@@PBGW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x69BE010A
 * Callers:
 *     ?Begin@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGPAPAUIPropertyStore@@I@Z @ 0x69BDECD0 (-Begin@CPackageInstallStateStore@@UAGJW4__MIDL_IWindowsStoreInstallProgress_0002@@PBGPAPAUIPrope.c)
 *     ?UpdateTemporaryLogos@CPackageInstallStateStore@@UAGJPBGPAPAUIPropertyStore@@I@Z @ 0x69BDFF10 (-UpdateTemporaryLogos@CPackageInstallStateStore@@UAGJPBGPAPAUIPropertyStore@@I@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x69A39DB6 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ?_GetImageExtension@CPackageInstallStateStore@@AAEJPAG0I@Z @ 0x69BE0560 (-_GetImageExtension@CPackageInstallStateStore@@AAEJPAG0I@Z.c)
 */

int __stdcall CPackageInstallStateStore::_CreateTemporaryImages(void *a1, const WCHAR *a2, int a3)
{
  int v3; // esi
  int v4; // eax
  va_list v5; // edi
  const void *v6; // esi
  CPackageInstallStateStore *v7; // ecx
  int ImageExtension; // eax
  va_list v9; // edi
  bool v11; // sf
  int v13[5]; // [esp-18h] [ebp-28Ch] BYREF
  __int16 v14[4]; // [esp+10h] [ebp-264h] BYREF
  WCHAR *v15; // [esp+18h] [ebp-25Ch]
  LPCWSTR pszPath; // [esp+20h] [ebp-254h]
  va_list v17; // [esp+24h] [ebp-250h]
  int v18; // [esp+28h] [ebp-24Ch]
  void *v19; // [esp+2Ch] [ebp-248h] BYREF
  unsigned __int16 *v20; // [esp+30h] [ebp-244h] BYREF
  int v21; // [esp+34h] [ebp-240h]
  int v22; // [esp+38h] [ebp-23Ch]
  LPCWSTR lpExistingFileName; // [esp+3Ch] [ebp-238h] BYREF
  int v24; // [esp+40h] [ebp-234h]
  int v25; // [esp+44h] [ebp-230h]
  WCHAR NewFileName[260]; // [esp+48h] [ebp-22Ch] BYREF
  unsigned __int16 v27[16]; // [esp+250h] [ebp-24h] BYREF
  int v28; // [esp+270h] [ebp-4h]

  pszPath = a2;
  v19 = a1;
  if ( a1 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
  v28 = 1;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v20);
  v21 = -1;
  v22 = -1;
  qmemcpy(v13, PKEY_AppUserModel_PackageRelativeApplicationID, sizeof(v13));
  v3 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
         &v19,
         v13[0],
         v13[1],
         v13[2],
         v13[3],
         v13[4],
         &v20);
  if ( v3 >= 0 )
  {
    v4 = SHCreateDirectoryExW(0, pszPath, 0);
    v3 = v4;
    if ( v4 > 0 )
      v3 = (unsigned __int16)v4 | 0x80070000;
    if ( v3 == -2147024816 || v3 == -2147024713 )
      v3 = 0;
    if ( v3 >= 0 )
    {
      v5 = 0;
      v18 = -2147467259;
      v17 = 0;
      while ( 1 )
      {
        lpExistingFileName = 0;
        v24 = 0;
        v25 = 0;
        LOBYTE(v28) = 2;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpExistingFileName);
        v6 = *(int (**)[5])((char *)&off_69829898 + (_DWORD)v5);
        v24 = -1;
        v25 = -1;
        qmemcpy(v13, v6, sizeof(v13));
        if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
               &v19,
               v13[0],
               v13[1],
               v13[2],
               v13[3],
               v13[4],
               (unsigned __int16 **)&lpExistingFileName) >= 0 )
          break;
        v3 = v18;
LABEL_27:
        LOBYTE(v28) = 3;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpExistingFileName);
        v5 = v17 + 8;
        v17 = v5;
        if ( (unsigned int)v5 >= 0x20 )
          goto LABEL_28;
      }
      ImageExtension = CPackageInstallStateStore::_GetImageExtension(
                         v7,
                         (unsigned __int16 *)lpExistingFileName,
                         v27,
                         (unsigned int)v7);
      if ( ImageExtension >= 0 )
      {
        v9 = v17;
        ImageExtension = StringCchPrintfW(
                           v17,
                           NewFileName,
                           260,
                           L"%s\\%s-%s.%s",
                           pszPath,
                           v20,
                           *(wchar_t **)((char *)&off_6982989C + (_DWORD)v17),
                           v27);
        if ( ImageExtension >= 0 )
        {
          if ( a3 == 6
             ? MoveFileExW(lpExistingFileName, NewFileName, 3u)
             : CopyFileW(lpExistingFileName, NewFileName, 0) )
          {
            goto LABEL_23;
          }
          ImageExtension = GetLastError();
          v11 = ImageExtension < 0;
          if ( ImageExtension > 0 )
          {
            ImageExtension = (unsigned __int16)ImageExtension | 0x80070000;
            v11 = ImageExtension < 0;
          }
          if ( !v11 )
          {
            ImageExtension = -2147467259;
            goto LABEL_24;
          }
          if ( ImageExtension >= 0 )
          {
LABEL_23:
            v14[0] = 31;
            v15 = NewFileName;
            ImageExtension = (*(int (__thiscall **)(_DWORD, void *, _DWORD, __int16 *))(*(_DWORD *)v19 + 24))(
                               *(_DWORD *)(*(_DWORD *)v19 + 24),
                               v19,
                               *(int (**)[5])((char *)&off_69829898 + (_DWORD)v9),
                               v14);
          }
        }
      }
LABEL_24:
      v3 = v18;
      if ( v18 < 0 )
      {
        v3 = ImageExtension;
        v18 = ImageExtension;
      }
      goto LABEL_27;
    }
  }
LABEL_28:
  LOBYTE(v28) = 4;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v20);
  v28 = 5;
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v19);
  return v3;
}
