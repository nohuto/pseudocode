/*
 * XREFs of _SHELL32_PifMgr_SetProperties@20 @ 0x69AD4990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall SHELL32_PifMgr_SetProperties(HANDLE hProps, PCSTR pszGroup, const void *lpProps, int cbProps, UINT flOpt)
{
  return PifMgr_SetProperties(hProps, pszGroup, lpProps, cbProps, flOpt);
}
