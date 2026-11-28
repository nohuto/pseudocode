/*
 * XREFs of ?QualifyFileIfNeeded@CShellExecute@@AAE?AW4TRYRESULT@@XZ @ 0x69974580
 * Callers:
 *     ?ValidateAndResolveFileIfNeeded@CShellExecute@@AAE?AW4TRYRESULT@@XZ @ 0x6997485F (-ValidateAndResolveFileIfNeeded@CShellExecute@@AAE-AW4TRYRESULT@@XZ.c)
 * Callees:
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAEJPBG@Z @ 0x6990510F (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXP.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _PathResolve@12 @ 0x6995FEE0 (_PathResolve@12.c)
 *     ?PathIsAbsolute@@YGHPBG@Z @ 0x699603A1 (-PathIsAbsolute@@YGHPBG@Z.c)
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AAE?AW4TRYRESULT@@H@Z @ 0x699748BB (-ParseOrValidateTargetIdList@CShellExecute@@AAE-AW4TRYRESULT@@H@Z.c)
 *     ?TryRemapFileToRegisteredProgram@CShellExecute@@AAEHXZ @ 0x699750E1 (-TryRemapFileToRegisteredProgram@CShellExecute@@AAEHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 */

int __thiscall CShellExecute::QualifyFileIfNeeded(int this)
{
  const WCHAR *v2; // ecx
  int v3; // edi
  const WCHAR *v4; // eax
  unsigned int v6; // [esp+0h] [ebp-1270h]
  const unsigned __int16 *v7; // [esp+4h] [ebp-126Ch]
  UINT fFlags; // [esp+Ch] [ebp-1264h] BYREF
  _DWORD v9[2]; // [esp+10h] [ebp-1260h] BYREF
  WCHAR pszOut[2084]; // [esp+18h] [ebp-1258h] BYREF
  WCHAR pszPath[262]; // [esp+1060h] [ebp-210h] BYREF

  if ( CShellExecute::TryRemapFileToRegisteredProgram((CShellExecute *)this) )
    return CShellExecute::ParseOrValidateTargetIdList(this, 1);
  v2 = *(const WCHAR **)(this + 144);
  v3 = 0;
  v9[0] = 0;
  v9[1] = 0;
  fFlags = 19;
  if ( !v2 )
    v2 = &pszSubIdList;
  if ( PathIsAbsolute((int)v2) )
  {
    v4 = *(const WCHAR **)(this + 144);
    if ( !v4 )
      v4 = &pszSubIdList;
    v9[0] = v4;
    fFlags = 23;
  }
  if ( StringCchCopyW(260, (char *)pszPath, *(unsigned __int16 **)(this + 148), v6, v7) < 0 )
    return CShellExecute::ParseOrValidateTargetIdList(this, 1);
  if ( !PathResolve(pszPath, v9[0] != 0 ? (PZPCWSTR)v9 : 0, fFlags) )
  {
    fFlags = 2084;
    if ( UrlApplySchemeW(*(PCWSTR *)(this + 148), pszOut, &fFlags, 2u) )
    {
      *(_DWORD *)(this + 92) = 2;
      *(_DWORD *)(this + 124) = 1;
      return v3;
    }
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
      (int *)(this + 148),
      (int)pszOut);
    *(_DWORD *)(this + 112) = 1;
    *(_DWORD *)(this + 108) = 1;
    return CShellExecute::ParseOrValidateTargetIdList(this, 1);
  }
  if ( wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
         (int *)(this + 148),
         (int)pszPath) >= 0 )
    return CShellExecute::ParseOrValidateTargetIdList(this, 1);
  return v3;
}
