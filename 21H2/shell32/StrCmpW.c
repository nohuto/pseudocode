/*
 * XREFs of StrCmpW @ 0x1804B5C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall StrCmpW(PCWSTR psz1, PCWSTR psz2)
{
  return __imp_StrCmpW(psz1, psz2);
}
