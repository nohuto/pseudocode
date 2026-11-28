/*
 * XREFs of ?GetTombstonePath@CBackupLocationManager@@QBEJPAPAG@Z @ 0x699A008B
 * Callers:
 *     ?_GetTombstoneShortcutLocation@CBackupLocationManager@@ABEJPAG0I@Z @ 0x699A1E08 (-_GetTombstoneShortcutLocation@CBackupLocationManager@@ABEJPAG0I@Z.c)
 * Callees:
 *     _SHGetPathFromIDListW@8 @ 0x699372A0 (_SHGetPathFromIDListW@8.c)
 *     ?ResultFromKnownLastError@@YGJXZ @ 0x6995B6BB (-ResultFromKnownLastError@@YGJXZ.c)
 *     ?reset@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@QAEXPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69969ADE (-reset@-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6GXPAX@Z$1-CoTaskMemFree@@YGX0@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@$$BY0A@EU?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@@details@wil@@QAE@XZ @ 0x6996BE81 (--1-$out_param_t@V-$unique_ptr@$$BY0A@EU-$function_deleter@P6GXPAX@Z$1-CoTaskMemFree@@YGX0@Z@wil.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CBackupLocationManager::GetTombstonePath(CBackupLocationManager *this, unsigned __int16 **ppwsz)
{
  HRESULT Error; // esi
  size_t v5; // [esp-8h] [ebp-244h]
  size_t v6; // [esp-8h] [ebp-244h]
  const WCHAR *v7; // [esp+0h] [ebp-23Ch]
  const WCHAR *v8; // [esp+0h] [ebp-23Ch]
  LPCITEMIDLIST *p_pidl; // [esp+10h] [ebp-22Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+14h] [ebp-228h] BYREF
  char v11; // [esp+18h] [ebp-224h]
  LPCITEMIDLIST pidl; // [esp+1Ch] [ebp-220h] BYREF
  WCHAR pszPath[268]; // [esp+20h] [ebp-21Ch] BYREF
  int v14; // [esp+238h] [ebp-4h]

  pidl = 0;
  *ppwsz = 0;
  v14 = 0;
  p_pidl = &pidl;
  ppidl = 0;
  v11 = 1;
  Error = SHGetKnownFolderIDList(&FOLDERID_UserPinned, 0x9000u, 0, &ppidl);
  wil::details::out_param_t<wistd::unique_ptr<unsigned char [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<unsigned char [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>>((void ***)&p_pidl);
  if ( Error >= 0 )
  {
    if ( SHGetPathFromIDListW(pidl, pszPath) )
    {
      HIDWORD(v5) = *(_DWORD *)this;
      LODWORD(v5) = 260;
      Error = PathCchAppend(pszPath, v5, v7);
      if ( Error >= 0 )
      {
        HIDWORD(v6) = L"Tombstones";
        LODWORD(v6) = 260;
        Error = PathCchAppend(pszPath, v6, v8);
        if ( Error >= 0 )
        {
          if ( !PathFileExistsW(pszPath) && !CreateDirectoryW(pszPath, 0) )
            Error = ResultFromKnownLastError();
          if ( Error >= 0 )
            Error = SHStrDupW(pszPath, ppwsz);
        }
      }
    }
    else
    {
      Error = -2147024882;
    }
  }
  wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&pidl,
    0);
  return Error;
}
