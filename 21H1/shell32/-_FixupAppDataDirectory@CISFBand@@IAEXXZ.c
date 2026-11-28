/*
 * XREFs of ?_FixupAppDataDirectory@CISFBand@@IAEXXZ @ 0x69CCFCF2
 * Callers:
 *     ?Load@CISFBand@@UAGJPAUIStream@@@Z @ 0x69CCE780 (-Load@CISFBand@@UAGJPAUIStream@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     _ILCreateFromPathW@4 @ 0x69AAB560 (_ILCreateFromPathW@4.c)
 */

void __usercall CISFBand::_FixupAppDataDirectory(CISFBand *this@<ecx>, const WCHAR *a2@<edi>)
{
  const ITEMIDLIST *v3; // esi
  LPCWSTR *v4; // eax
  HRESULT v5; // esi
  int v6; // esi
  WCHAR *i; // eax
  const WCHAR *v8; // esi
  int v9; // eax
  PWSTR v10; // eax
  PWSTR v11; // edi
  LPITEMIDLIST v12; // esi
  size_t v13; // [esp-10h] [ebp-45Ch]
  size_t v14; // [esp-4h] [ebp-450h]
  const WCHAR *v15; // [esp-4h] [ebp-450h]
  unsigned int v16; // [esp+0h] [ebp-44Ch]
  const unsigned __int16 *v17; // [esp+4h] [ebp-448h]
  void (__stdcall *v18)(LPVOID); // [esp+8h] [ebp-444h] BYREF
  unsigned __int16 *v19; // [esp+Ch] [ebp-440h] BYREF
  unsigned __int16 *v20; // [esp+10h] [ebp-43Ch] BYREF
  WCHAR pszPathOut[260]; // [esp+14h] [ebp-438h] BYREF
  WCHAR pszPath[260]; // [esp+21Ch] [ebp-230h] BYREF
  WCHAR pszSrch[18]; // [esp+424h] [ebp-28h] BYREF

  LODWORD(v14) = 518;
  memset(&pszPath[1], 0, v14);
  v3 = (const ITEMIDLIST *)*((_DWORD *)this + 51);
  pszPath[0] = 0;
  if ( v3 )
  {
    v20 = 0;
    v4 = (LPCWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v20);
    v5 = SHGetPathFromIDListAlloc(v3, v4, 2);
    if ( v5 >= 0 )
      v5 = StringCchCopyW(260, (char *)pszPath, v20, v16, v17);
    v6 = ~v5;
    if ( v20 )
    {
      v19 = v20;
      v18 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, &v19);
    }
    if ( v6 < 0 && !PathFileExistsW(pszPath) )
    {
      v15 = a2;
      qmemcpy(pszSrch, L"\\Application Data", sizeof(pszSrch));
      for ( i = pszPath; ; i = v11 + 1 )
      {
        v10 = StrStrIW(i, pszSrch);
        v11 = v10;
        if ( !v10 )
          return;
        v8 = v10 + 17;
        v9 = v10[17];
        if ( v9 == 92 )
        {
          v8 = v11 + 18;
        }
        else if ( (_WORD)v9 )
        {
          continue;
        }
        if ( (int)SHGetFolderPathEx(&FOLDERID_RoamingAppData, 0, 0, pszPathOut, 260) >= 0 )
        {
          HIDWORD(v13) = pszPathOut;
          LODWORD(v13) = 260;
          PathCchCombine(pszPathOut, v13, v8, v15);
          if ( PathFileExistsW(pszPathOut) )
          {
            v12 = ILCreateFromPathW(pszPathOut);
            if ( v12 )
            {
              CoTaskMemFree(*((LPVOID *)this + 51));
              *((_DWORD *)this + 51) = v12;
            }
            return;
          }
        }
      }
    }
  }
}
