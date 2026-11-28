/*
 * XREFs of sub_1801D6678 @ 0x1801D6678
 * Callers:
 *     ExtractAssociatedIconExW @ 0x1801D60C0 (ExtractAssociatedIconExW.c)
 *     sub_1801D65F0 @ 0x1801D65F0 (sub_1801D65F0.c)
 * Callees:
 *     sub_1800259F8 @ 0x1800259F8 (sub_1800259F8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801D6678(const WCHAR *a1)
{
  LPWSTR ExtensionW; // rax
  WCHAR pszStr1[8]; // [rsp+20h] [rbp-28h] BYREF

  ExtensionW = PathFindExtensionW(a1);
  if ( !ExtensionW || *ExtensionW != 46 )
    return 0LL;
  sub_1800259F8(pszStr1, 5LL, (__int64)ExtensionW);
  if ( !StrCmpICW(pszStr1, L".com") )
    return 1836016430LL;
  if ( !StrCmpICW(pszStr1, L".bat") )
    return 1952539182LL;
  if ( !StrCmpICW(pszStr1, L".cmd") )
    return 1684890414LL;
  if ( !StrCmpICW(pszStr1, L".pif") )
    return 1718186030LL;
  if ( !StrCmpICW(pszStr1, L".lnk") )
    return 1802398766LL;
  if ( !StrCmpICW(pszStr1, L".ico") )
    return 1868785966LL;
  if ( !StrCmpICW(pszStr1, L".exe") )
    return 1702389038LL;
  else
    return 0LL;
}
