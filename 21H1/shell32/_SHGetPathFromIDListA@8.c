/*
 * XREFs of _SHGetPathFromIDListA@8 @ 0x69A66B40
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?PathCchAppendA@@YGJPADIPBD@Z @ 0x69A5F429 (-PathCchAppendA@@YGJPADIPBD@Z.c)
 *     ?_DoHummingbirdHack@@YGHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A60E2F (-_DoHummingbirdHack@@YGHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

BOOL __stdcall SHGetPathFromIDListA(LPCITEMIDLIST pidl, LPSTR pszPath)
{
  unsigned int v2; // edi
  LPCWSTR *v3; // eax
  HRESULT v4; // edi
  int v5; // edi
  unsigned int v7; // [esp-4h] [ebp-224h]
  const unsigned __int16 *v8; // [esp+0h] [ebp-220h]
  const char *v9; // [esp+4h] [ebp-21Ch]
  void (__stdcall *v10)(LPVOID); // [esp+8h] [ebp-218h] BYREF
  unsigned __int16 *v11; // [esp+Ch] [ebp-214h] BYREF
  unsigned __int16 *v12; // [esp+10h] [ebp-210h] BYREF
  WCHAR WideCharStr[260]; // [esp+14h] [ebp-20Ch] BYREF

  WideCharStr[0] = 0;
  *pszPath = 0;
  if ( !pidl )
    goto LABEL_14;
  v12 = 0;
  v7 = v2;
  v3 = (LPCWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v12);
  v4 = SHGetPathFromIDListAlloc(pidl, v3, 2);
  if ( v4 >= 0 )
    v4 = StringCchCopyW(260, (char *)WideCharStr, v12, v7, v8);
  v5 = ~v4;
  if ( v12 )
  {
    v11 = v12;
    v10 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v11);
  }
  if ( v5 < 0 )
  {
    if ( WideCharToMultiByte(0, 0, WideCharStr, -1, pszPath, 260, 0, 0) )
      return 1;
  }
  else
  {
LABEL_14:
    if ( _DoHummingbirdHack(&pidl->mkid.cb) )
    {
      SHGetFolderPathA(0, 16, 0, 0, pszPath);
      return PathCchAppendA(pszPath, (LPCSTR)pidl[4].mkid.abID, (unsigned int)v8, v9) >= 0;
    }
  }
  return 0;
}
