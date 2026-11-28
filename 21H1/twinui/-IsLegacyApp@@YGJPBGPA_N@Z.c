/*
 * XREFs of ?IsLegacyApp@@YGJPBGPA_N@Z @ 0x101B5930
 * Callers:
 *     ?_EnsureApplicationActivated@CHostedApplicationActivationManager@@AAEJPBG0PAUIInspectable@@@Z @ 0x101B6210 (-_EnsureApplicationActivated@CHostedApplicationActivationManager@@AAEJPBG0PAUIInspectable@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YGJPBGPAPAG@Z @ 0x100B401C (-GetPackageFullNameFromAppId@CallerIdentity@@YGJPBGPAPAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__fastcall IsLegacyApp(const unsigned __int16 *a1, bool *a2)
{
  void *PackageFullNameFromAppId; // eax
  void *v5; // esi
  void *IsEnabledForPackage; // eax
  unsigned int v8; // [esp+0h] [ebp-2Ch]
  const char *v9; // [esp+4h] [ebp-28h]
  int v10; // [esp+8h] [ebp-24h]
  int v11; // [esp+10h] [ebp-1Ch] BYREF
  int v12; // [esp+14h] [ebp-18h]
  int v13; // [esp+18h] [ebp-14h]
  int v14[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v15; // [esp+28h] [ebp-4h]
  int retaddr; // [esp+30h] [ebp+4h]

  *a2 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v15 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v11);
  v12 = -1;
  v13 = -1;
  PackageFullNameFromAppId = (void *)CallerIdentity::GetPackageFullNameFromAppId(a1, &v11);
  v5 = PackageFullNameFromAppId;
  if ( (int)PackageFullNameFromAppId >= 0 )
  {
    IsEnabledForPackage = (void *)QuirkIsEnabledForPackage(v11, a1, 1114112, v14);
    v5 = IsEnabledForPackage;
    if ( (int)IsEnabledForPackage >= 0 )
    {
      v5 = 0;
      *a2 = v14[0] != 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        45,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\applicationhost.cpp",
        IsEnabledForPackage,
        v8,
        v9,
        v10);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      37,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\applicationhost.cpp",
      PackageFullNameFromAppId,
      v8,
      v9,
      v10);
  }
  v15 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v11);
  return v5;
}
