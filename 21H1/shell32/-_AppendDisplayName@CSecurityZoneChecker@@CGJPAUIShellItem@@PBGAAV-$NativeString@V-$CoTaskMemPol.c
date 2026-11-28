/*
 * XREFs of ?_AppendDisplayName@CSecurityZoneChecker@@CGJPAUIShellItem@@PBGAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x69B54A45
 * Callers:
 *     ?_CheckSecurityZonesStepOne@CSecurityZoneChecker@@AAEJPBGPAUIShellItem@@KKAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@2PAUIInternetHostSecurityManager@@PAPAUIInternetSecurityManager@@@Z @ 0x69B54A7A (-_CheckSecurityZonesStepOne@CSecurityZoneChecker@@AAEJPBGPAUIShellItem@@KKAAV-$NativeString@V-$C.c)
 * Callees:
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z @ 0x699242B0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x6996C891 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 */

int __fastcall CSecurityZoneChecker::_AppendDisplayName(int a1, const unsigned __int16 *a2, _DWORD *a3)
{
  int result; // eax

  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(a3) )
    return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(a3, a2);
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(a3, L"\n");
  if ( result >= 0 )
    return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(a3, a2);
  return result;
}
