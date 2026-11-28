/*
 * XREFs of ?IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x1803A9A80
 * Callers:
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x1803A9B6C (-IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     memset_0 @ 0x1800BA611 (memset_0.c)
 *     ?GetDomainName@Details@Policy@CreativeFramework@@YA_NPEAGK@Z @ 0x1803A9920 (-GetDomainName@Details@Policy@CreativeFramework@@YA_NPEAGK@Z.c)
 */

bool __fastcall CreativeFramework::Policy::IsAnyMicrosoftDomainAccount(CreativeFramework::Policy *this)
{
  unsigned __int16 *v1; // rdx
  WCHAR StringSource[104]; // [rsp+30h] [rbp-E8h] BYREF

  memset_0(StringSource, 0, 0xC8uLL);
  return CreativeFramework::Policy::Details::GetDomainName((wchar_t *)StringSource, v1)
      && FindStringOrdinal(0x200000u, StringSource, -1, L".MICROSOFT.COM", -1, 1) >= 0;
}
