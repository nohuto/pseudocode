/*
 * XREFs of ?SHIsAccountDomainUser@@YG_NPBG@Z @ 0x69AD7E7A
 * Callers:
 *     ?SHIsCurrentAccountDomainUser@@YG_NXZ @ 0x69AD7EC3 (-SHIsCurrentAccountDomainUser@@YG_NXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHParseUserName@20 @ 0x69CEBFB1 (_SHParseUserName@20.c)
 */

bool __thiscall SHIsAccountDomainUser(const WCHAR *this)
{
  int v2[129]; // [esp+0h] [ebp-408h] BYREF
  WCHAR String2[256]; // [esp+204h] [ebp-204h] BYREF

  return SHParseUserName(this, String2, (int)this, (int)v2, (int)this) >= 0 && String2[0];
}
