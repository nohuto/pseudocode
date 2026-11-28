/*
 * XREFs of ?_CheckSecurityZonesStepTwo@CSecurityZoneChecker@@AAEJKKAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0PAUHWND__@@PAUIUnknown@@@Z @ 0x69B54B21
 * Callers:
 *     ?CheckSecurityZoneUrl@CSecurityZoneChecker@@UAGJPBGKKPAUHWND__@@PAUIUnknown@@PAPAUIInternetSecurityManager@@@Z @ 0x69B54750 (-CheckSecurityZoneUrl@CSecurityZoneChecker@@UAGJPBGKKPAUHWND__@@PAUIUnknown@@PAPAUIInternetSecur.c)
 * Callees:
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x6996C891 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ShowSecurityZoneDialog@CSecurityZoneChecker@@UAGJKKPBGPAUHWND__@@PAUIUnknown@@PAH@Z @ 0x69B548D0 (-ShowSecurityZoneDialog@CSecurityZoneChecker@@UAGJKKPBGPAUHWND__@@PAUIUnknown@@PAH@Z.c)
 */

int __thiscall CSecurityZoneChecker::_CheckSecurityZonesStepTwo(
        CSecurityZoneChecker *this,
        unsigned int a2,
        char a3,
        const unsigned __int16 **a4,
        const unsigned __int16 **a5,
        HWND a6,
        struct IUnknown *a7)
{
  int *v8; // edx
  int v10; // [esp+18h] [ebp-8h] BYREF

  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(a4) )
  {
    if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(a5) )
    {
      if ( (a3 & 4) == 0 )
        return -2147467259;
      v8 = (int *)CSecurityZoneChecker::ShowSecurityZoneDialog(this, a2, 3u, *a5, a6, a7, v8);
      if ( (int)v8 >= 0 )
        return -2147467259;
    }
  }
  else
  {
    v8 = (int *)CSecurityZoneChecker::ShowSecurityZoneDialog(this, a2, 1u, *a4, a6, a7, &v10);
    if ( (int)v8 >= 0 && v10 != 1 && v10 != 6 )
      return -2147467259;
  }
  return (int)v8;
}
