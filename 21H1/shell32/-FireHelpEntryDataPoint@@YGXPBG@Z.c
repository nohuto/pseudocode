/*
 * XREFs of ?FireHelpEntryDataPoint@@YGXPBG@Z @ 0x69A3E4A1
 * Callers:
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 *     ?DUIFramework_DisplayHelpDialog@@YGJPBG0@Z @ 0x69CF29E4 (-DUIFramework_DisplayHelpDialog@@YGJPBG0@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall FireHelpEntryDataPoint(const wchar_t *this)
{
  int v1; // [esp+0h] [ebp-Ch] BYREF
  const wchar_t *v2; // [esp+4h] [ebp-8h]

  v2 = 0;
  if ( !this || !*this )
    this = L"(null)";
  v2 = this;
  v1 = 2;
  WinSqmAddToStream(0, 911, 1, &v1);
}
