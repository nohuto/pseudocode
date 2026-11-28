/*
 * XREFs of ?_SetAccessibleName@CSplashScreenUIController@@AAEJPBG@Z @ 0x103A706B
 * Callers:
 *     ?AppNameLoaded@CSplashScreenUIController@@UAGJPBGH@Z @ 0x103A67B0 (-AppNameLoaded@CSplashScreenUIController@@UAGJPBGH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _ShellConstructMessageStringW @ 0x103CED4A (_ShellConstructMessageStringW.c)
 */

int __thiscall CSplashScreenUIController::_SetAccessibleName(
        CSplashScreenUIController *this,
        const unsigned __int16 *a2)
{
  int v3; // esi
  unsigned __int16 *v4; // edi

  if ( !*((_DWORD *)this + 10) )
    return -2147418113;
  v4 = (unsigned __int16 *)ShellConstructMessageStringW(g_hInstance, 9002, a2);
  LocalFree(0);
  if ( v4 )
    v3 = DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 10), v4);
  else
    v3 = -2147467259;
  LocalFree(v4);
  return v3;
}
