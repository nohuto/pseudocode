/*
 * XREFs of ?_ShouldEnableChangeOfThumbnail@CFolderCustomize@@AAEHXZ @ 0x69AAE945
 * Callers:
 *     ?_InitDialog@CFolderCustomize@@AAEXPAUHWND__@@@Z @ 0x69AAE36C (-_InitDialog@CFolderCustomize@@AAEXPAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     _PathIsOneOf@12 @ 0x69A66027 (_PathIsOneOf@12.c)
 */

int __thiscall CFolderCustomize::_ShouldEnableChangeOfThumbnail(CFolderCustomize *this)
{
  const ITEMIDLIST *v1; // edi
  int v2; // esi
  LPCWSTR *v3; // eax
  HRESULT v4; // edi
  int v5; // edi
  unsigned int v7; // [esp+0h] [ebp-220h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-21Ch]
  void (__stdcall *v9)(LPVOID); // [esp+8h] [ebp-218h] BYREF
  unsigned __int16 *v10; // [esp+Ch] [ebp-214h] BYREF
  unsigned __int16 *v11; // [esp+10h] [ebp-210h] BYREF
  WCHAR pszPath[260]; // [esp+14h] [ebp-20Ch] BYREF

  v1 = (const ITEMIDLIST *)*((_DWORD *)this + 3);
  v2 = 1;
  pszPath[0] = 0;
  if ( v1 )
  {
    v11 = 0;
    v3 = (LPCWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v11);
    v4 = SHGetPathFromIDListAlloc(v1, v3, 2);
    if ( v4 >= 0 )
      v4 = StringCchCopyW(260, (char *)pszPath, v11, v7, v8);
    v5 = ~v4;
    if ( v11 )
    {
      v10 = v11;
      v9 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v9, &v10);
    }
    if ( v5 < 0 && (PathIsUNCServerShareW(pszPath) || PathIsOneOf(pszPath, (int)&off_69827230, 1u)) )
      return 0;
  }
  return v2;
}
