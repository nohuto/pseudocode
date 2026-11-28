/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VCSplashScreenConfiguration@SplashScreen@@@std@@EAEXXZ @ 0x103A6DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __usercall std::_Ref_count_obj<SplashScreen::CSplashScreenConfiguration>::_Destroy@<eax>(
        int a1@<ecx>,
        int a2@<ebx>)
{
  HKEY v3; // eax

  v3 = *(HKEY *)(a1 + 72);
  *(_DWORD *)(a1 + 72) = 0;
  if ( v3 )
    RegCloseKey(v3);
  std::wstring::_Tidy((void **)(a1 + 44), a2, 1, 0);
  return std::wstring::_Tidy((void **)(a1 + 20), a2, 1, 0);
}
