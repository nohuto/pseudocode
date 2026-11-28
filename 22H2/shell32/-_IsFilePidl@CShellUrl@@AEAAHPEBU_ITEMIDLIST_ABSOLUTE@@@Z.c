/*
 * XREFs of ?_IsFilePidl@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800EC6EC
 * Callers:
 *     ?_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800EB3DC (-_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008FB68 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     IsSpecialFolderChild @ 0x1800EC354 (IsSpecialFolderChild.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800EDEFC (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellUrl::_IsFilePidl(CShellUrl *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  unsigned int IsRootW; // edi
  __int64 v5; // rdx
  PWSTR ppszOut; // [rsp+20h] [rbp-28h] BYREF
  PCWSTR pszIn; // [rsp+28h] [rbp-20h] BYREF

  IsRootW = 0;
  if ( a2 && *(_WORD *)a2 && (unsigned int)IsSpecialFolderChild((unsigned __int16 *)a2, 17, 0) )
  {
    pszIn = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&pszIn,
      0LL);
    if ( (int)DisplayNameOfAsString(0LL, a2, 0x8000u, (unsigned __int16 **)&pszIn) >= 0 )
    {
      ppszOut = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&ppszOut,
        0LL);
      if ( PathCreateFromUrlAlloc(pszIn, &ppszOut, 0) >= 0 )
      {
        v5 = -1LL;
        do
          ++v5;
        while ( ppszOut[v5] );
        PathCchStripToRoot(ppszOut, v5 + 1);
        IsRootW = PathIsRootW(ppszOut);
      }
      if ( ppszOut )
        LocalFree(ppszOut);
    }
    if ( pszIn )
      CoTaskMemFree((LPVOID)pszIn);
  }
  return IsRootW;
}
