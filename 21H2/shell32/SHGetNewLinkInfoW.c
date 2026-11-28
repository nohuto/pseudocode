/*
 * XREFs of SHGetNewLinkInfoW @ 0x180251390
 * Callers:
 *     <none>
 * Callees:
 *     sub_18024FFA4 @ 0x18024FFA4 (sub_18024FFA4.c)
 */

BOOL __stdcall SHGetNewLinkInfoW(LPCWSTR pszLinkTo, LPCWSTR pszDir, LPWSTR pszName, BOOL *pfMustCopy, UINT uFlags)
{
  int v6; // [rsp+20h] [rbp-28h]

  return sub_18024FFA4((__int64)pszLinkTo, pszDir, 0LL, pszName, v6, pfMustCopy, uFlags);
}
