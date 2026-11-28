/*
 * XREFs of ?_RestoreSpecialFolder@CFolderCustomize@@AAEHPAUHWND__@@@Z @ 0x69AAE675
 * Callers:
 *     ?_ProcessIconChange@CFolderCustomize@@AAEJPBGPAUHWND__@@@Z @ 0x69AAE4DD (-_ProcessIconChange@CFolderCustomize@@AAEJPBGPAUHWND__@@@Z.c)
 * Callees:
 *     _PathComparePaths@8 @ 0x6990C740 (_PathComparePaths@8.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     _ExtractIconW@12 @ 0x69A10610 (_ExtractIconW@12.c)
 *     ?ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z @ 0x69A2AEF2 (-ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z.c)
 *     ?GetShellIconLocationParts@@YGJW4SHSTOCKICONID@@PAGIPAH@Z @ 0x69AA0C49 (-GetShellIconLocationParts@@YGJW4SHSTOCKICONID@@PAGIPAH@Z.c)
 */

int __thiscall CFolderCustomize::_RestoreSpecialFolder(const ITEMIDLIST **this, HWND a2)
{
  CFolderCustomize *v2; // ebx
  const ITEMIDLIST *v3; // esi
  int v4; // edi
  LPCWSTR *v5; // eax
  HRESULT v6; // esi
  int v7; // esi
  unsigned int v8; // esi
  UINT *v9; // edi
  WCHAR *v10; // ebx
  HICON IconW; // eax
  unsigned __int16 *v13; // [esp-4h] [ebp-24Ch]
  unsigned int v14; // [esp+0h] [ebp-248h]
  unsigned __int16 *v15; // [esp+4h] [ebp-244h]
  uintptr_t StackCookie; // [esp+Ch] [ebp-23Ch] BYREF
  CFolderCustomize *v17; // [esp+14h] [ebp-234h]
  unsigned __int16 *v18; // [esp+18h] [ebp-230h] BYREF
  unsigned __int16 *v19; // [esp+1Ch] [ebp-22Ch] BYREF
  int v20; // [esp+20h] [ebp-228h]
  _DWORD v21[5]; // [esp+24h] [ebp-224h]
  WCHAR String1[262]; // [esp+38h] [ebp-210h] BYREF

  v2 = (CFolderCustomize *)this;
  HIDWORD(StackCookie) = a2;
  v17 = (CFolderCustomize *)this;
  v3 = this[3];
  v4 = 0;
  v20 = 13;
  v21[0] = 109;
  v21[1] = 39;
  v21[2] = 110;
  v21[3] = 14;
  v21[4] = 111;
  String1[0] = 0;
  if ( v3 )
  {
    v19 = 0;
    v5 = (LPCWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v19);
    v6 = SHGetPathFromIDListAlloc(v3, v5, 2);
    if ( v6 >= 0 )
      v6 = StringCchCopyW(260, (char *)String1, v19, v14, v15);
    v7 = ~v6;
    if ( v19 )
    {
      v18 = v19;
      LODWORD(StackCookie) = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&StackCookie, &v18);
    }
    if ( v7 < 0 )
    {
      v8 = 0;
      do
      {
        if ( v8 >= 3 )
          break;
        if ( (PathComparePaths((WCHAR *)LOWORD(v21[2 * v8 - 1]), String1) & 2) != 0 )
        {
          v9 = (UINT *)((char *)v2 + 1076);
          v13 = (unsigned __int16 *)((char *)v2 + 1076);
          v10 = (WCHAR *)((char *)v2 + 556);
          if ( GetShellIconLocationParts((char *)v10, v21[2 * v8], (enum SHSTOCKICONID)260, v13, v14, (int *)v15) >= 0 )
          {
            IconW = ExtractIconW(g_hinst, v10, *v9);
            if ( IconW )
              ReplaceDlgIcon((HWND)IconW, v14, (HICON)v15);
          }
          v2 = v17;
          v4 = 1;
        }
        ++v8;
      }
      while ( !v4 );
    }
  }
  return v4;
}
