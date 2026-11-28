/*
 * XREFs of ?_PrivPathAddBackslashW@@YAJPEAG_K@Z @ 0x18006F9A4
 * Callers:
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x18006F7CC (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800E6D44 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800320D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathAddBackslashW @ 0x18006FA40 (PathAddBackslashW.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 */

__int64 __fastcall _PrivPathAddBackslashW(char *a1)
{
  unsigned int v2; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 0;
  if ( (int)StringCchCopyW((char *)pszPath, 260LL, a1) < 0
    || !PathAddBackslashW(pszPath)
    || (int)StringCchCopyW(a1, 256LL, (char *)pszPath) < 0 )
  {
    return 111;
  }
  return v2;
}
