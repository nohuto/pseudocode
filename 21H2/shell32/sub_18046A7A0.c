/*
 * XREFs of sub_18046A7A0 @ 0x18046A7A0
 * Callers:
 *     sub_18046AC80 @ 0x18046AC80 (sub_18046AC80.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1802993D0 @ 0x1802993D0 (sub_1802993D0.c)
 */

__int64 __fastcall sub_18046A7A0(const WCHAR *a1)
{
  WCHAR pszStr1[128]; // [rsp+20h] [rbp-118h] BYREF

  memset(pszStr1, 0, sizeof(pszStr1));
  sub_1802993D0(a1, pszStr1, 0x80u);
  if ( StrCmpICW(pszStr1, L"FAT") && StrCmpICW(pszStr1, L"FAT32") )
    return 0LL;
  else
    return 0xFFFFFFFFLL;
}
