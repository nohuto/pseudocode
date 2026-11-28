/*
 * XREFs of SHValidateUNC @ 0x18028A840
 * Callers:
 *     ?TryValidateUNC@CShellExecute@@AEAA?AW4TRYRESULT@@PEAGH@Z @ 0x1800CC6F8 (-TryValidateUNC@CShellExecute@@AEAA-AW4TRYRESULT@@PEAGH@Z.c)
 *     ?_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18053BE84 (-_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800560D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18024CA0C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     ?FindExistingDrv@@YAHPEBGPEAGK@Z @ 0x180289BB4 (-FindExistingDrv@@YAHPEBGPEAGK@Z.c)
 *     ?_CheckExistingNet@@YAJPEBG0H@Z @ 0x180289DD0 (-_CheckExistingNet@@YAJPEBG0H@Z.c)
 *     ?_CheckNetUse@@YAJPEAUHWND__@@PEBGIPEAGK@Z @ 0x180289EC4 (-_CheckNetUse@@YAJPEAUHWND__@@PEBGIPEAGK@Z.c)
 */

BOOL __stdcall SHValidateUNC(HWND hwndOwner, PWSTR pszFile, UINT fConnect)
{
  const char *v3; // r9
  __int64 v4; // rdi
  UINT v5; // r14d
  char v6; // r15
  __int64 v9; // rsi
  unsigned int v10; // esi
  const WCHAR *v11; // rcx
  _BOOL8 v12; // rbx
  int v13; // eax
  LPWSTR pszPath[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR RemoteName[264]; // [rsp+40h] [rbp-C0h] BYREF

  v4 = -1LL;
  v5 = fConnect & 4;
  v6 = fConnect;
  v9 = -1LL;
  do
    ++v9;
  while ( pszFile[v9] );
  v10 = v9 + 1;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    pszPath,
    (char *)pszFile,
    0xFFFFFFFFFFFFFFFFuLL,
    v3);
  v11 = pszPath[0];
  if ( pszPath[0] )
  {
    PathStripToRootW(pszPath[0]);
    v11 = pszPath[0];
  }
  if ( PathIsRootW(v11) )
  {
    if ( (v6 & 1) != 0 || (v13 = _CheckExistingNet(pszFile, pszPath[0], v5), v13 == 1) )
    {
      if ( !v5 && (unsigned int)FindExistingDrv(pszPath[0], RemoteName)
        || (v13 = _CheckNetUse(hwndOwner, pszPath[0], v6, RemoteName)) == 0 && !v5 )
      {
        do
          ++v4;
        while ( pszPath[0][v4] );
        StringCchCatW(RemoteName, 260LL, (char *)&pszFile[v4]);
        StringCchCopyW((char *)pszFile, v10, (char *)RemoteName);
        if ( v10 >= 4 && !pszFile[2] )
          *((_DWORD *)pszFile + 1) = 92;
        v13 = _CheckExistingNet(pszFile, pszPath[0], 0);
      }
    }
    v12 = v13 == 0;
  }
  else
  {
    SetLastError(3u);
    LODWORD(v12) = 0;
  }
  if ( pszPath[0] )
    LocalFree(pszPath[0]);
  return v12;
}
