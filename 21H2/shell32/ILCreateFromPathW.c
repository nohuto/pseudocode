/*
 * XREFs of ILCreateFromPathW @ 0x180296E80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180296DD8 @ 0x180296DD8 (sub_180296DD8.c)
 */

LPITEMIDLIST __stdcall ILCreateFromPathW(PCWSTR pszPath)
{
  __int64 v1; // rdx
  LPITEMIDLIST v3; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0LL;
  sub_180296DD8(pszPath, v1, 2, &v3, 0LL);
  return v3;
}
