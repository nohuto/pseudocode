/*
 * XREFs of ?_GetThumbnailPathFromDesktopINI@CFolderThumbnail@@AAEJPBGPAPAG@Z @ 0x69C45400
 * Callers:
 *     ?_GetThumbnails@CFolderThumbnail@@AAEJEAAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x69C456AA (-_GetThumbnails@CFolderThumbnail@@AAEJEAAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShe.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998A8FB (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GPAXPAX@Z$1-LocalFree@@YGPAX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SHGetPrivateProfileStringAlloc@@YGJPBG00W4CACHEDPRIVATEPROFILEFLAGS@@0PAPAG@Z @ 0x69C44935 (-SHGetPrivateProfileStringAlloc@@YGJPBG00W4CACHEDPRIVATEPROFILEFLAGS@@0PAPAG@Z.c)
 */

int __thiscall CFolderThumbnail::_GetThumbnailPathFromDesktopINI(
        CFolderThumbnail *this,
        PCWSTR pszPathIn,
        unsigned __int16 **a3)
{
  int v3; // esi
  PWSTR *v4; // eax
  _DWORD *v5; // eax
  int v6; // ecx
  PWSTR *v7; // eax
  unsigned int v8; // kr00_4
  PCWSTR v10; // [esp+10h] [ebp-24h] BYREF
  char **v11; // [esp+14h] [ebp-20h] BYREF
  const WCHAR *v12; // [esp+18h] [ebp-1Ch] BYREF
  PCWSTR pszMore; // [esp+1Ch] [ebp-18h] BYREF
  const unsigned __int16 *v14; // [esp+20h] [ebp-14h] BYREF
  int v15; // [esp+30h] [ebp-4h]

  v3 = -2147467259;
  v11 = (char **)a3;
  v12 = 0;
  *a3 = 0;
  v15 = 0;
  v4 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v12);
  if ( PathAllocCombine(pszPathIn, L"desktop.ini", 1u, v4) >= 0 )
  {
    pszMore = 0;
    LOBYTE(v15) = 1;
    v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&pszMore);
    if ( SHGetPrivateProfileStringAlloc(v6, v6, (int)v12, v5) >= 0 )
    {
      v14 = 0;
      LOBYTE(v15) = 2;
      v7 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v14);
      if ( PathAllocCombine(pszPathIn, pszMore, 1u, v7) >= 0 )
      {
        v8 = wcslen(v14);
        v3 = _AllocStringWorker<CTCoAllocPolicy>(v14, v8, v8, v11);
      }
      LOBYTE(v15) = 1;
      if ( v14 )
      {
        v11 = (char **)v14;
        v10 = (PCWSTR)LocalFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v11);
      }
    }
    LOBYTE(v15) = 0;
    if ( pszMore )
    {
      v10 = pszMore;
      v11 = (char **)CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, &v10);
    }
  }
  v15 = -1;
  if ( v12 )
  {
    v10 = v12;
    v11 = (char **)LocalFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, &v10);
  }
  return v3;
}
