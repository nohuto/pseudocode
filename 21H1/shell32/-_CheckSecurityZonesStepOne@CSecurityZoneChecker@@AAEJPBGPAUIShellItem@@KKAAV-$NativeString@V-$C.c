/*
 * XREFs of ?_CheckSecurityZonesStepOne@CSecurityZoneChecker@@AAEJPBGPAUIShellItem@@KKAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@2PAUIInternetHostSecurityManager@@PAPAUIInternetSecurityManager@@@Z @ 0x69B54A7A
 * Callers:
 *     ?CheckSecurityZoneUrl@CSecurityZoneChecker@@UAGJPBGKKPAUHWND__@@PAUIUnknown@@PAPAUIInternetSecurityManager@@@Z @ 0x69B54750 (-CheckSecurityZoneUrl@CSecurityZoneChecker@@UAGJPBGKKPAUHWND__@@PAUIUnknown@@PAPAUIInternetSecur.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AppendDisplayName@CSecurityZoneChecker@@CGJPAUIShellItem@@PBGAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x69B54A45 (-_AppendDisplayName@CSecurityZoneChecker@@CGJPAUIShellItem@@PBGAAV-$NativeString@V-$CoTaskMemPol.c)
 */

int __stdcall CSecurityZoneChecker::_CheckSecurityZonesStepOne(
        uintptr_t StackCookie,
        int a2,
        int a3,
        _DWORD *a4,
        _DWORD *a5,
        int a6,
        int a7)
{
  int result; // eax
  int v10; // ecx
  int v11; // [esp+Ch] [ebp-8h] BYREF

  v11 = 3;
  if ( a6 )
    result = ZoneCheckHostEx(a6, &v11, 4, 0, 0, a2, a3 & 0xFFFFFFF8 | 1);
  else
    result = ZoneCheckUrlExCacheW(StackCookie, &v11, 4, 0, 0, a2, a3 & 0xFFFFFFFA | 1, 0, a7);
  if ( result >= 0 )
  {
    if ( (a3 & 1) != 0 )
    {
      if ( v11 )
        return -2147467259;
    }
    else if ( v11 == 1 )
    {
      return CSecurityZoneChecker::_AppendDisplayName(v10, (const unsigned __int16 *)StackCookie, a4);
    }
    else if ( v11 )
    {
      return CSecurityZoneChecker::_AppendDisplayName(v10, (const unsigned __int16 *)StackCookie, a5);
    }
  }
  return result;
}
