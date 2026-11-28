/*
 * XREFs of _SHELL32_PifMgr_OpenProperties@16 @ 0x69AD4980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall SHELL32_PifMgr_OpenProperties(PCWSTR pszApp, PCWSTR pszPIF, UINT hInf, UINT flOpt)
{
  return PifMgr_OpenProperties(pszApp, pszPIF, hInf, flOpt);
}
