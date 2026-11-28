/*
 * XREFs of ?OnMenuCommand@CDefView@@UAGJK@Z @ 0x69A43760
 * Callers:
 *     ?Search@CDefView@@UAGJPBGK@Z @ 0x69A44E00 (-Search@CDefView@@UAGJPBGK@Z.c)
 * Callees:
 *     ?GetSearchText@CDefView@@UAGJPAGI@Z @ 0x698CB3F0 (-GetSearchText@CDefView@@UAGJPAGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?WWMenuCommand@@YGJPBGKPAUHWND__@@@Z @ 0x69CB4405 (-WWMenuCommand@@YGJPBGKPAUHWND__@@@Z.c)
 */

int __stdcall CDefView::OnMenuCommand(const unsigned __int16 **this, unsigned int a2)
{
  int result; // eax
  unsigned int v3; // [esp+0h] [ebp-210h]
  HWND v4[130]; // [esp+4h] [ebp-20Ch] BYREF

  result = CDefView::GetSearchText((CDefView *)this, (unsigned __int16 *)v4, 0x104u);
  if ( result >= 0 )
    return WWMenuCommand(this[63], v3, v4[0]);
  return result;
}
