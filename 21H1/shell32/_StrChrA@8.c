/*
 * XREFs of _StrChrA@8 @ 0x6997D790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
PSTR __stdcall StrChrA(PCSTR pszStart, WORD wMatch)
{
  return __imp__StrChrA@8(pszStart, wMatch);
}
