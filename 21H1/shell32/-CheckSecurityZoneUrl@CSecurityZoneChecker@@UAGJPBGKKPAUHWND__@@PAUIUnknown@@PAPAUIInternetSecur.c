/*
 * XREFs of ?CheckSecurityZoneUrl@CSecurityZoneChecker@@UAGJPBGKKPAUHWND__@@PAUIUnknown@@PAPAUIInternetSecurityManager@@@Z @ 0x69B54750
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_CheckSecurityZonesStepOne@CSecurityZoneChecker@@AAEJPBGPAUIShellItem@@KKAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@2PAUIInternetHostSecurityManager@@PAPAUIInternetSecurityManager@@@Z @ 0x69B54A7A (-_CheckSecurityZonesStepOne@CSecurityZoneChecker@@AAEJPBGPAUIShellItem@@KKAAV-$NativeString@V-$C.c)
 *     ?_CheckSecurityZonesStepTwo@CSecurityZoneChecker@@AAEJKKAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0PAUHWND__@@PAUIUnknown@@@Z @ 0x69B54B21 (-_CheckSecurityZonesStepTwo@CSecurityZoneChecker@@AAEJKKAAV-$NativeString@V-$CoTaskMemPolicy@G@I.c)
 */

int __stdcall CSecurityZoneChecker::CheckSecurityZoneUrl(
        CSecurityZoneChecker *this,
        const unsigned __int16 *StackCookie,
        int StackCookie_4,
        unsigned int a4,
        HWND a5,
        IUnknown *punk,
        struct IInternetSecurityManager **a7)
{
  int v7; // edx
  int v8; // ecx
  int v9; // edi
  void *v10; // ecx
  void *ppvOut; // [esp+14h] [ebp-2Ch] BYREF
  int v13[3]; // [esp+18h] [ebp-28h] BYREF
  int v14[6]; // [esp+24h] [ebp-1Ch] BYREF
  int v15; // [esp+3Ch] [ebp-4h]

  IUnknown_QueryService(punk, &IID_IInternetHostSecurityManager, &_GUID_3af280b6_cb3f_11d0_891e_00c04fb6bfc4, &ppvOut);
  memset(v13, 0, sizeof(v13));
  v15 = 1;
  memset(v14, 0, 12);
  v9 = CSecurityZoneChecker::_CheckSecurityZonesStepOne(
         __PAIR64__(v8, (unsigned int)StackCookie),
         v8,
         v7,
         StackCookie_4,
         a4,
         (int)v13,
         (int)v14,
         (int)ppvOut,
         (int)a7);
  if ( v9 >= 0 )
    v9 = CSecurityZoneChecker::_CheckSecurityZonesStepTwo(this, StackCookie_4, a4, v13, v14, a5, punk);
  v10 = ppvOut;
  ppvOut = 0;
  if ( v10 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  LOBYTE(v15) = 2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v14);
  v15 = 3;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v13);
  return v9;
}
