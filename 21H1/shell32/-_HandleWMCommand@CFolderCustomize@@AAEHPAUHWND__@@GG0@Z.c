/*
 * XREFs of ?_HandleWMCommand@CFolderCustomize@@AAEHPAUHWND__@@GG0@Z @ 0x69AAE0C4
 * Callers:
 *     ?_DlgProc@CFolderCustomize@@CGHPAUHWND__@@IIJ@Z @ 0x69AADC90 (-_DlgProc@CFolderCustomize@@CGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     _SHGetFileNameFromBrowse@32 @ 0x69AA56A0 (_SHGetFileNameFromBrowse@32.c)
 *     ?_ChangeFolderIcon@CFolderCustomize@@AAEXPAUHWND__@@@Z @ 0x69AAD9EB (-_ChangeFolderIcon@CFolderCustomize@@AAEXPAUHWND__@@@Z.c)
 */

int __thiscall CFolderCustomize::_HandleWMCommand(
        CFolderCustomize *this,
        HWND hWnd,
        unsigned __int16 a3,
        unsigned __int16 a4,
        HWND a5)
{
  LPCWSTR *v6; // eax
  HRESULT v7; // eax
  HWND v8; // eax
  HWND v9; // eax
  HWND Parent; // eax
  size_t v12; // [esp-10h] [ebp-440h]
  _BYTE v13[12]; // [esp-4h] [ebp-434h]
  LPARAM v14; // [esp+0h] [ebp-430h]
  int v15; // [esp+Ch] [ebp-424h]
  void (__stdcall *v16)(LPVOID); // [esp+10h] [ebp-420h] BYREF
  const ITEMIDLIST *v17; // [esp+14h] [ebp-41Ch] BYREF
  unsigned __int16 *v18; // [esp+18h] [ebp-418h] BYREF
  unsigned __int16 v19[260]; // [esp+1Ch] [ebp-414h] BYREF
  unsigned __int16 v20[260]; // [esp+224h] [ebp-20Ch] BYREF

  switch ( a4 )
  {
    case 0x3760u:
      if ( a3 == 1 )
      {
        *((_DWORD *)this + 7) = 1;
        Parent = GetParent(hWnd);
        SendMessageW(Parent, 0x468u, (unsigned int)hWnd, *(LPARAM *)&v13[4]);
      }
      break;
    case 0x3761u:
      *((_DWORD *)this + 6) = 1;
      break;
    case 0x3763u:
      v9 = GetParent(hWnd);
      SendMessageW(v9, 0x468u, (unsigned int)hWnd, *(LPARAM *)&v13[4]);
      *((_DWORD *)this + 5) = 0;
      break;
    case 0x3766u:
      *(_DWORD *)v13 = 520;
      memset(v19, 0, *(size_t *)v13);
      LODWORD(v12) = 518;
      memset(&v20[1], 0, v12);
      v17 = (const ITEMIDLIST *)*((_DWORD *)this + 3);
      v20[0] = 0;
      if ( v17 )
      {
        v18 = 0;
        v6 = (LPCWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v18);
        v7 = SHGetPathFromIDListAlloc(v17, v6, 2);
        if ( v7 >= 0 )
          v7 = StringCchCopyW(260, (char *)v20, v18, *(unsigned int *)&v13[4], *(const unsigned __int16 **)&v13[8]);
        v15 = ~v7;
        if ( v18 )
        {
          v17 = (const ITEMIDLIST *)v18;
          v16 = CoTaskMemFree;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v17);
        }
        if ( v15 < 0
          && SHGetFileNameFromBrowse(
               (int)hWnd,
               v19,
               (HWND)0x104,
               v20,
               0x232Eu,
               (unsigned __int16 *)0x232F,
               (unsigned __int16 *)0x2337,
               (unsigned __int16 *)1) >= 0 )
        {
          if ( StringCchCopyW(
                 260,
                 (char *)this + 36,
                 v19,
                 *(unsigned int *)&v13[4],
                 *(const unsigned __int16 **)&v13[8]) < 0 )
          {
            *((_WORD *)this + 18) = 0;
          }
          else
          {
            v8 = GetParent(hWnd);
            SendMessageW(v8, 0x468u, (unsigned int)hWnd, v14);
            *((_DWORD *)this + 5) = 1;
          }
        }
      }
      break;
    case 0x3767u:
      CFolderCustomize::_ChangeFolderIcon(this, hWnd);
      break;
  }
  return 0;
}
