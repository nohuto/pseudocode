/*
 * XREFs of SHSimpleIDListFromPath @ 0x18023FE40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005DC28 @ 0x18005DC28 (sub_18005DC28.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

LPITEMIDLIST __stdcall SHSimpleIDListFromPath(PCWSTR pszPath)
{
  __int64 v1; // r8
  LPITEMIDLIST v3; // [rsp+20h] [rbp-18h] BYREF

  sub_18005DC28(pszPath, 0LL, v1, &v3);
  return v3;
}
