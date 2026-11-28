/*
 * XREFs of ?SHOwnerWindowFromSite@@YGPAUHWND__@@PAUIUnknown@@@Z @ 0x69A2B200
 * Callers:
 *     ?Invoke@CHideSelectedCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B19440 (-Invoke@CHideSelectedCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698EFB0E (-GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HWND __thiscall SHOwnerWindowFromSite(IUnknown *this)
{
  HWND v2; // [esp+0h] [ebp-8h] BYREF

  GetWindowFromSite(this, &v2);
  return v2;
}
