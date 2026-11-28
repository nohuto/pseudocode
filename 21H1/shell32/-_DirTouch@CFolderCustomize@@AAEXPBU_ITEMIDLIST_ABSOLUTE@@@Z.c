/*
 * XREFs of ?_DirTouch@CFolderCustomize@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AADB8B
 * Callers:
 *     ?_ApplyChanges@CFolderCustomize@@AAEJPAUHWND__@@@Z @ 0x69AAD7D5 (-_ApplyChanges@CFolderCustomize@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 */

void __userpurge CFolderCustomize::_DirTouch(unsigned int a1@<edi>, const ITEMIDLIST *a2)
{
  LPCWSTR *v3; // eax
  HRESULT v4; // esi
  int v5; // esi
  HANDLE FileW; // esi
  const unsigned __int16 *v7; // [esp+0h] [ebp-224h]
  void (__stdcall *v8)(LPVOID); // [esp+4h] [ebp-220h] BYREF
  unsigned __int16 *v9; // [esp+8h] [ebp-21Ch] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+Ch] [ebp-218h] BYREF
  unsigned __int16 *v11; // [esp+14h] [ebp-210h] BYREF
  WCHAR FileName[260]; // [esp+18h] [ebp-20Ch] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  FileName[0] = 0;
  if ( a2 )
  {
    v11 = 0;
    v3 = (LPCWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v11);
    v4 = SHGetPathFromIDListAlloc(a2, v3, 2);
    if ( v4 >= 0 )
      v4 = StringCchCopyW(260, (char *)FileName, v11, a1, v7);
    v5 = ~v4;
    if ( v11 )
    {
      v9 = v11;
      v8 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v8, &v9);
    }
    if ( v5 < 0 )
    {
      FileW = CreateFileW(FileName, 0x80000100, 5u, 0, 3u, 0x2000000u, 0);
      if ( FileW != (HANDLE)-1 )
      {
        SetFileTime(FileW, 0, 0, &SystemTimeAsFileTime);
        CloseHandle(FileW);
      }
      SHChangeNotify(0x2000, 5u, FileName, 0);
    }
  }
}
