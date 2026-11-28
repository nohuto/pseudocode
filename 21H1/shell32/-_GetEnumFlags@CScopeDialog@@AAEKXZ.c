/*
 * XREFs of ?_GetEnumFlags@CScopeDialog@@AAEKXZ @ 0x69A57742
 * Callers:
 *     ?_InitTree@CScopeDialog@@AAEJXZ @ 0x69A57B98 (-_InitTree@CScopeDialog@@AAEJXZ.c)
 * Callees:
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CScopeDialog::_GetEnumFlags(CScopeDialog *this)
{
  struct $D321FDA48A4D82B6F6ABB6499405B63E v2; // [esp+4h] [ebp-24h] BYREF

  memset(&v2, 0, sizeof(v2));
  SHGetSetSettings(&v2, 1u, 0);
  return (*(_BYTE *)&v2 & 1) << 7;
}
