/*
 * XREFs of ?GetDomainName@Details@Policy@CreativeFramework@@YG_NPAGK@Z @ 0x10390C04
 * Callers:
 *     ?IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YG_NXZ @ 0x10390CA4 (-IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YG_NXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

char __thiscall CreativeFramework::Policy::Details::GetDomainName(wchar_t *ecx0)
{
  const wchar_t *v2; // eax
  rsize_t v4; // [esp-14h] [ebp-E8h]
  rsize_t v5; // [esp-8h] [ebp-DCh]
  size_t v6; // [esp-4h] [ebp-D8h]
  ULONG nSize; // [esp+4h] [ebp-D0h] BYREF
  WCHAR NameBuffer[100]; // [esp+8h] [ebp-CCh] BYREF

  LODWORD(v6) = 200;
  memset(NameBuffer, 0, v6);
  nSize = 100;
  if ( !GetUserNameExW(NameDnsDomain, NameBuffer, &nSize) )
    return 0;
  v2 = (const wchar_t *)_wcscspn((const wchar_t *)NameBuffer, (const wchar_t *)L"\\");
  HIDWORD(v4) = NameBuffer;
  LODWORD(v4) = 100;
  _wcsncpy_s(ecx0, v4, v2, v5);
  return 1;
}
