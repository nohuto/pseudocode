/*
 * XREFs of ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAUHKEY__@@PBG1@Z @ 0x69B5A24A
 * Callers:
 *     ??R_lambda_5ccc6f61a35bd8fc663d8210d13cf5e6_@@QBEJXZ @ 0x699A59A6 (--R_lambda_5ccc6f61a35bd8fc663d8210d13cf5e6_@@QBEJXZ.c)
 *     ?Initialize@COpenPowershellAsAdmin@@UAGJPBGPAUIPropertyBag@@@Z @ 0x69B5A320 (-Initialize@COpenPowershellAsAdmin@@UAGJPBGPAUIPropertyBag@@@Z.c)
 *     ?Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAEJPBG00@Z @ 0x69D09F50 (-Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAEJPBG00@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_InitializeFromRegistry@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPAUHKEY__@@PBG_N@Z @ 0x69B5AE5A (-_InitializeFromRegistry@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 */

unsigned int __stdcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
        uintptr_t StackCookie,
        LPCWSTR lpValueName)
{
  LSTATUS v4; // eax
  int v5; // ecx
  unsigned int v6; // esi
  bool v7; // sf
  HKEY phkResult; // [esp+Ch] [ebp-8h] BYREF

  v4 = RegOpenKeyExW((HKEY)StackCookie, (LPCWSTR)HIDWORD(StackCookie), 0, 0x20019u, &phkResult);
  v6 = v4;
  v7 = v4 < 0;
  if ( v4 > 0 )
  {
    v6 = (unsigned __int16)v4 | 0x80070000;
    v7 = 1;
  }
  if ( !v7 )
  {
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeFromRegistry(
           phkResult,
           lpValueName,
           v5);
    RegCloseKey(phkResult);
  }
  return v6;
}
