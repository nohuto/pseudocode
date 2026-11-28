/*
 * XREFs of _StrStrA@8 @ 0x6997D870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
PSTR __stdcall StrStrA(PCSTR pszFirst, PCSTR pszSrch)
{
  return __imp__StrStrA@8(pszFirst, pszSrch);
}
