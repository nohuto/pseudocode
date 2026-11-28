/*
 * XREFs of ?_IsFileExtension@@YG_NPBG@Z @ 0x698FE592
 * Callers:
 *     ?GetDefaultBrowserProgIdsAndAppId@@YGJAAY11CH@GPAPAG@Z @ 0x698FCF39 (-GetDefaultBrowserProgIdsAndAppId@@YGJAAY11CH@GPAPAG@Z.c)
 *     ?_EnumerateBrowserProgIdsFromAppRegPath@@YGJPAUHKEY__@@PBGAAY11CH@G@Z @ 0x698FE23D (-_EnumerateBrowserProgIdsFromAppRegPath@@YGJPAUHKEY__@@PBGAAY11CH@G@Z.c)
 *     ?_s_ResetDefaultBrowserThreadProc@CBrowserRegistryCache@@SGKPAX@Z @ 0x69C1AC00 (-_s_ResetDefaultBrowserThreadProc@CBrowserRegistryCache@@SGKPAX@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall _IsFileExtension(_WORD *this)
{
  return this && *this == 46;
}
