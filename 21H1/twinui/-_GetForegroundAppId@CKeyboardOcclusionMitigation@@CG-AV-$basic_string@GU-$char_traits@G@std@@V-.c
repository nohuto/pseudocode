/*
 * XREFs of ?_GetForegroundAppId@CKeyboardOcclusionMitigation@@CG?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PAUHWND__@@@Z @ 0x10141EE1
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z @ 0x100BD527 (-_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x1009FB1B (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$in.c)
 *     ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QAE@XZ @ 0x100A17A8 (--1-$MoveOnCopy@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6GHPAX@Z$1-Clo.c)
 *     ?GetProcessAppIdWithAppResolverFallback@CallerIdentity@@YGJPAXPAPAG@Z @ 0x100AE095 (-GetProcessAppIdWithAppResolverFallback@CallerIdentity@@YGJPAXPAPAG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@QAEXPAG@Z @ 0x100B4DBD (-reset@-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_const.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z @ 0x100B764A (-GetImmersiveAppIdFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@PBG@Z @ 0x100F01CB (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 */

_DWORD *__fastcall CKeyboardOcclusionMitigation::_GetForegroundAppId(_DWORD *a1, HWND a2)
{
  HANDLE v4; // eax
  void *v5; // edi
  LPWSTR FileNameW; // eax
  DWORD dwProcessId; // [esp+14h] [ebp-24h] BYREF
  HANDLE v9; // [esp+18h] [ebp-20h] BYREF
  int v10; // [esp+1Ch] [ebp-1Ch]
  void *Src; // [esp+20h] [ebp-18h] BYREF
  LPCWSTR pszPath[4]; // [esp+24h] [ebp-14h] BYREF
  int v13; // [esp+34h] [ebp-4h]

  v10 = 0;
  v13 = 1;
  dwProcessId = 0;
  GetWindowThreadProcessId(a2, &dwProcessId);
  v4 = OpenProcess(0x1000u, 0, dwProcessId);
  v5 = v4;
  v9 = v4;
  LOBYTE(v13) = 2;
  if ( !v4 || v4 == (HANDLE)-1 )
    goto LABEL_10;
  Src = 0;
  LOBYTE(v13) = 3;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &Src,
    0);
  if ( CallerIdentity::GetImmersiveAppIdFromWindow(a2, (struct _TOKEN_SECURITY_ATTRIBUTE_V1 **)&Src) >= 0 )
  {
    std::wstring::wstring(a1, Src);
    v10 = 1;
    goto LABEL_7;
  }
  pszPath[0] = 0;
  LOBYTE(v13) = 4;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)pszPath,
    0);
  if ( CallerIdentity::GetProcessAppIdWithAppResolverFallback(v5, (int)pszPath) < 0 || !pszPath[0] )
  {
    LOBYTE(v13) = 3;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((int *)pszPath);
    LOBYTE(v13) = 2;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((int *)&Src);
LABEL_10:
    std::wstring::wstring(a1, (void *)&pszDefault);
    v10 = 1;
    goto LABEL_8;
  }
  FileNameW = PathFindFileNameW(pszPath[0]);
  std::wstring::wstring(a1, FileNameW);
  v10 = 1;
  LOBYTE(v13) = 3;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((int *)pszPath);
LABEL_7:
  LOBYTE(v13) = 2;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((int *)&Src);
LABEL_8:
  LOBYTE(v13) = 1;
  Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>>((int *)&v9);
  return a1;
}
