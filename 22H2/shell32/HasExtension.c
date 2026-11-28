/*
 * XREFs of HasExtension @ 0x1801D4568
 * Callers:
 *     ExtractAssociatedIconExW @ 0x1801D3FB0 (ExtractAssociatedIconExW.c)
 *     GetExeType @ 0x1801D44E0 (GetExeType.c)
 * Callees:
 *     StringCchCopyW @ 0x18002DF78 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall HasExtension(const WCHAR *a1)
{
  LPWSTR ExtensionW; // rax
  wchar_t pszDest[8]; // [rsp+20h] [rbp-28h] BYREF

  ExtensionW = PathFindExtensionW(a1);
  if ( !ExtensionW || *ExtensionW != 46 )
    return 0LL;
  StringCchCopyW(pszDest, 5uLL, ExtensionW);
  if ( !StrCmpICW(pszDest, L".com") )
    return 1836016430LL;
  if ( !StrCmpICW(pszDest, L".bat") )
    return 1952539182LL;
  if ( !StrCmpICW(pszDest, L".cmd") )
    return 1684890414LL;
  if ( !StrCmpICW(pszDest, L".pif") )
    return 1718186030LL;
  if ( !StrCmpICW(pszDest, L".lnk") )
    return 1802398766LL;
  if ( !StrCmpICW(pszDest, L".ico") )
    return 1868785966LL;
  if ( !StrCmpICW(pszDest, L".exe") )
    return 1702389038LL;
  else
    return 0LL;
}
