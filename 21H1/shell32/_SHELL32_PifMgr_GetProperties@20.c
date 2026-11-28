/*
 * XREFs of _SHELL32_PifMgr_GetProperties@20 @ 0x69AD4970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall SHELL32_PifMgr_GetProperties(HANDLE hProps, PCSTR pszGroup, void *lpProps, int cbProps, UINT flOpt)
{
  return PifMgr_GetProperties(hProps, pszGroup, lpProps, cbProps, flOpt);
}
