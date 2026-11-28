/*
 * XREFs of _SHGetPathFromIDListEx@16 @ 0x699651F0
 * Callers:
 *     ?OnGETWORKINGDIR@CResultsFolderViewCB@@AAEJKIPAG@Z @ 0x69BB35C1 (-OnGETWORKINGDIR@CResultsFolderViewCB@@AAEJKIPAG@Z.c)
 *     ?_GetTargetPath@CFolderShortcut@@AAEJPAGK@Z @ 0x69BB97F7 (-_GetTargetPath@CFolderShortcut@@AAEJPAGK@Z.c)
 *     _SHGetTargetFolderPathW@12 @ 0x69CB3458 (_SHGetTargetFolderPathW@12.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 */

BOOL __stdcall SHGetPathFromIDListEx(LPCITEMIDLIST pidl, PWSTR pszPath, DWORD cchPath, GPFIDL_FLAGS uOpts)
{
  LPCWSTR *v4; // eax
  HRESULT v5; // esi
  BOOL v6; // esi
  unsigned int v8; // [esp+0h] [ebp-18h]
  const unsigned __int16 *v9; // [esp+4h] [ebp-14h]
  void (__stdcall *v10)(LPVOID); // [esp+8h] [ebp-10h] BYREF
  unsigned __int16 *v11; // [esp+Ch] [ebp-Ch] BYREF
  unsigned __int16 *v12; // [esp+10h] [ebp-8h] BYREF

  if ( !cchPath )
    return 0;
  *pszPath = 0;
  if ( !pidl )
    return 0;
  v12 = 0;
  v4 = (LPCWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v12);
  v5 = SHGetPathFromIDListAlloc(pidl, v4, uOpts);
  if ( v5 >= 0 )
    v5 = StringCchCopyW(cchPath, (char *)pszPath, v12, v8, v9);
  v6 = v5 >= 0;
  if ( v12 )
  {
    v11 = v12;
    v10 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v11);
  }
  return v6;
}
