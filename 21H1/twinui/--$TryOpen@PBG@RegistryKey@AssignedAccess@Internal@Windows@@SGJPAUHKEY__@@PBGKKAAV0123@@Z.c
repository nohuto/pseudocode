/*
 * XREFs of ??$TryOpen@PBG@RegistryKey@AssignedAccess@Internal@Windows@@SGJPAUHKEY__@@PBGKKAAV0123@@Z @ 0x100AE006
 * Callers:
 *     _lambda_06be99cc6b0a4be923b22574a132babc_::operator() @ 0x1012E4DA (_lambda_06be99cc6b0a4be923b22574a132babc_--operator().c)
 * Callees:
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?close_reset@?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUHKEY__@@@Z @ 0x101C8AA3 (-close_reset@-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@YGJ0@ZU-$integral_constant@.c)
 */

LSTATUS __stdcall Windows::Internal::AssignedAccess::RegistryKey::TryOpen<unsigned short const *>(
        int a1,
        int a2,
        LSTATUS (__stdcall **a3)(HKEY hKey))
{
  LSTATUS result; // eax
  HKEY v4; // esi
  LSTATUS (__stdcall *v5)(HKEY); // [esp+0h] [ebp-Ch] BYREF
  HKEY v6; // [esp+4h] [ebp-8h] BYREF
  HKEY phkResult; // [esp+8h] [ebp-4h] BYREF

  result = RegOpenKeyExW(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\Windows\\AssignedAccessConfiguration\\Profiles\\CurrentProfile",
             0,
             0x20019u,
             &phkResult);
  if ( result )
  {
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  else
  {
    v4 = phkResult;
    if ( a3 != &v5 )
    {
      if ( *a3 )
        wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>::close_reset();
      *a3 = (LSTATUS (__stdcall *)(HKEY))v4;
      v4 = 0;
    }
    if ( v4 )
    {
      v6 = v4;
      v5 = RegCloseKey;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v5, &v6);
    }
    return 0;
  }
  return result;
}
