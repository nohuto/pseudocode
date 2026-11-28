/*
 * XREFs of ?_IsFilePidl@CShellUrl@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B45D92
 * Callers:
 *     ?_GenerateUrl@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B45A32 (-_GenerateUrl@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z @ 0x698AA5B1 (-DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998A8FB (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GPAXPAX@Z$1-LocalFree@@YGPAX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _IsSpecialFolderChild@12 @ 0x69CB3365 (_IsSpecialFolderChild@12.c)
 */

BOOL __thiscall CShellUrl::_IsFilePidl(CShellUrl *this, const ITEMIDLIST *pidl2)
{
  BOOL IsRootW; // esi
  LPWSTR *v3; // eax
  PWSTR *v4; // eax
  size_t v6; // [esp-4h] [ebp-34h]
  unsigned int v7; // [esp+0h] [ebp-30h]
  unsigned __int16 **v8; // [esp+4h] [ebp-2Ch]
  PCWSTR v9; // [esp+10h] [ebp-20h] BYREF
  PWSTR v10; // [esp+14h] [ebp-1Ch] BYREF
  PCWSTR pszIn; // [esp+18h] [ebp-18h] BYREF
  PWSTR pszPath[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v13; // [esp+2Ch] [ebp-4h]

  IsRootW = 0;
  if ( pidl2 && pidl2->mkid.cb && IsSpecialFolderChild(pidl2, 17, 0) )
  {
    pszIn = 0;
    v13 = 0;
    v3 = (LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&pszIn);
    if ( DisplayNameOfAsString(pidl2, 0, (struct IShellFolder *)0x8000, v3, v7, v8) >= 0 )
    {
      pszPath[0] = 0;
      v4 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(pszPath);
      if ( PathCreateFromUrlAlloc(pszIn, v4, 0) >= 0 )
      {
        LODWORD(v6) = wcslen(pszPath[0]) + 1;
        PathCchStripToRoot(pszPath[0], v6);
        IsRootW = PathIsRootW(pszPath[0]);
      }
      if ( pszPath[0] )
      {
        v10 = pszPath[0];
        v9 = (PCWSTR)LocalFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v9, &v10);
      }
    }
    v13 = -1;
    if ( pszIn )
    {
      v9 = pszIn;
      v10 = (PWSTR)CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v10, &v9);
    }
  }
  return IsRootW;
}
