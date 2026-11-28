/*
 * XREFs of ?DoesPidlRoam@@YGHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698B53B8
 * Callers:
 *     ?GetBrowserSettingsPropertyBag@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBGKABU_GUID@@PAPAX@Z @ 0x698B52CC (-GetBrowserSettingsPropertyBag@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBGKABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 */

BOOL __fastcall DoesPidlRoam(BOOL a1)
{
  BOOL v1; // esi
  int v2; // eax
  int v3; // esi
  unsigned int v5; // [esp+0h] [ebp-220h]
  void (__stdcall *v6)(LPVOID); // [esp+4h] [ebp-21Ch] BYREF
  unsigned __int16 *v7; // [esp+8h] [ebp-218h] BYREF
  unsigned __int16 *v8; // [esp+Ch] [ebp-214h] BYREF
  WCHAR pszPath[262]; // [esp+10h] [ebp-210h] BYREF

  v1 = a1;
  pszPath[0] = 0;
  if ( a1 )
  {
    v8 = 0;
    v2 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v8);
    v3 = SHGetPathFromIDListAlloc(v1, v2, 2);
    if ( v3 >= 0 )
      v3 = StringCchCopyW(v8, v5, (const unsigned __int16 *)v6);
    v1 = v3 >= 0;
    if ( v8 )
    {
      v7 = v8;
      v6 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v6, &v7);
    }
    if ( v1 )
      return PathIsUNCW(pszPath);
  }
  return v1;
}
