/*
 * XREFs of _SHValidateUNC@12 @ 0x69AA1E30
 * Callers:
 *     ?ValidateAndResolveFileIfNeeded@CShellExecute@@AAE?AW4TRYRESULT@@XZ @ 0x6997485F (-ValidateAndResolveFileIfNeeded@CShellExecute@@AAE-AW4TRYRESULT@@XZ.c)
 *     ?_GetIDList@CheckAndReNavigateToParentTask@@AAEJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CBBE7D (-_GetIDList@CheckAndReNavigateToParentTask@@AAEJPAUIUnknown@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69A72D09 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GPAXPAX@.c)
 *     ?FindExistingDrv@@YGHPBGPAGK@Z @ 0x69AA154B (-FindExistingDrv@@YGHPBGPAGK@Z.c)
 *     ?_CheckExistingNet@@YGJPBG0H@Z @ 0x69AA16C1 (-_CheckExistingNet@@YGJPBG0H@Z.c)
 *     ?_CheckNetUse@@YGJPAUHWND__@@PBGIPAGK@Z @ 0x69AA175F (-_CheckNetUse@@YGJPAUHWND__@@PBGIPAGK@Z.c)
 */

BOOL __stdcall SHValidateUNC(HWND hwndOwner, PWSTR pszFile, UINT fConnect)
{
  BOOL v3; // ebx
  const WCHAR *v4; // eax
  const unsigned __int16 *v5; // ecx
  unsigned int v6; // eax
  unsigned __int16 *v8; // [esp+0h] [ebp-22Ch]
  unsigned int v9; // [esp+0h] [ebp-22Ch]
  const unsigned __int16 *v10; // [esp+0h] [ebp-22Ch]
  const unsigned __int16 *v11; // [esp+4h] [ebp-228h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-228h]
  int v13; // [esp+4h] [ebp-228h]
  HWND v14; // [esp+Ch] [ebp-220h] BYREF
  LPWSTR v15; // [esp+10h] [ebp-21Ch] BYREF
  LPWSTR pszPath; // [esp+14h] [ebp-218h] BYREF
  WCHAR AccessName[262]; // [esp+18h] [ebp-214h] BYREF

  v14 = hwndOwner;
  v3 = 0;
  v15 = (LPWSTR)(wcslen(pszFile) + 1);
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pszPath,
    (char *)pszFile,
    0xFFFFFFFF);
  v4 = pszPath;
  if ( pszPath )
  {
    PathStripToRootW(pszPath);
    v4 = pszPath;
  }
  if ( PathIsRootW(v4) )
  {
    if ( (fConnect & 1) != 0
      || (v6 = _CheckExistingNet(pszPath, pszFile, (const unsigned __int16 *)(fConnect & 4), v8, (int)v11), v6 == 1) )
    {
      if ( (fConnect & 4) == 0 && FindExistingDrv(AccessName, pszPath, v5, v8, (unsigned int)v11)
        || (v6 = _CheckNetUse(pszPath, v14, (HWND)fConnect, AccessName, (unsigned int)v5, v8, (unsigned int)v11)) == 0
        && (fConnect & 4) == 0 )
      {
        StringCchCatW(260, AccessName, &pszFile[wcslen(pszPath)], (unsigned int)v8, v11);
        StringCchCopyW((int)v15, (char *)pszFile, AccessName, v9, v12);
        if ( (unsigned int)v15 >= 4 && !pszFile[2] )
        {
          pszFile[2] = 92;
          pszFile[3] = 0;
        }
        v6 = _CheckExistingNet(pszPath, pszFile, 0, v10, v13);
      }
    }
    v3 = v6 == 0;
  }
  else
  {
    SetLastError(3u);
  }
  if ( pszPath )
  {
    v15 = pszPath;
    v14 = (HWND)LocalFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &v15);
  }
  return v3;
}
