/*
 * XREFs of ?IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YG_NXZ @ 0x10390CA4
 * Callers:
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YG_N_N@Z @ 0x10390D57 (-IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YG_N_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?GetDomainName@Details@Policy@CreativeFramework@@YG_NPAGK@Z @ 0x10390C04 (-GetDomainName@Details@Policy@CreativeFramework@@YG_NPAGK@Z.c)
 */

bool CreativeFramework::Policy::IsAnyMicrosoftDomainAccount()
{
  size_t v1[25]; // [esp-4h] [ebp-D0h] BYREF

  LODWORD(v1[0]) = 200;
  memset((char *)v1 + 4, 0, v1[0]);
  return CreativeFramework::Policy::Details::GetDomainName((wchar_t *)v1 + 2)
      && FindStringOrdinal(0x200000u, (LPCWSTR)v1 + 2, -1, L".MICROSOFT.COM", -1, 1) >= 0;
}
