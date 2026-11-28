/*
 * XREFs of ?FreeSpacePidlToPath@@YGXPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69AB34E5
 * Callers:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 * Callees:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 */

void __fastcall FreeSpacePidlToPath(const ITEMIDLIST *a1, const ITEMIDLIST *a2)
{
  const void *v3; // esi
  LPCWSTR *v5; // eax
  LPCWSTR *v6; // eax
  LPCVOID v7; // [esp+Ch] [ebp-14h] BYREF
  void (__stdcall *v8)(LPVOID); // [esp+10h] [ebp-10h] BYREF
  LPCVOID dwItem1; // [esp+14h] [ebp-Ch] BYREF
  void *v10; // [esp+18h] [ebp-8h] BYREF

  v3 = 0;
  dwItem1 = 0;
  v5 = (LPCWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&dwItem1);
  if ( SHGetPathFromIDListAlloc(a1, v5, 0) >= 0 )
  {
    v10 = 0;
    if ( a2 )
    {
      v6 = (LPCWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v10);
      SHGetPathFromIDListAlloc(a2, v6, 0);
      v3 = v10;
    }
    SHChangeNotify(0x40000, 5u, dwItem1, v3);
    if ( v10 )
    {
      v8 = (void (__stdcall *)(LPVOID))v10;
      v7 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v7, &v8);
    }
  }
  if ( dwItem1 )
  {
    v7 = dwItem1;
    v8 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v8, &v7);
  }
}
