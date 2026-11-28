/*
 * XREFs of StrCmpICW @ 0x18031DDF0
 * Callers:
 *     sub_18031E110 @ 0x18031E110 (sub_18031E110.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall StrCmpICW(LPCWSTR pszStr1, LPCWSTR pszStr2)
{
  return __imp_StrCmpICW(pszStr1, pszStr2);
}
