/*
 * XREFs of Shell_GetCachedImageIndexA @ 0x180289B40
 * Callers:
 *     <none>
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180063B60 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

int __stdcall Shell_GetCachedImageIndexA(LPCSTR pszIconPath, int iIconIndex, UINT uIconFlags)
{
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-228h] BYREF

  SHAnsiToUnicode(pszIconPath, pwszDst, 260);
  return Shell_GetCachedImageIndexW(pwszDst, iIconIndex, uIconFlags);
}
