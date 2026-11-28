/*
 * XREFs of sub_1800C558C @ 0x1800C558C
 * Callers:
 *     sub_1800C5604 @ 0x1800C5604 (sub_1800C5604.c)
 * Callees:
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800C558C(__int64 a1, __int64 a2, const WCHAR *a3, unsigned int a4)
{
  WCHAR pszSrc[20]; // [rsp+30h] [rbp-38h] BYREF

  if ( sub_1800546DC(HKEY_CURRENT_USER, L"Control Panel\\Desktop", a3, 2u, pszSrc, 0x14u) >= 0 )
    return (unsigned int)StrToIntW(pszSrc);
  return a4;
}
