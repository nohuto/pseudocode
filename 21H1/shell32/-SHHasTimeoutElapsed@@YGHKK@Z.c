/*
 * XREFs of ?SHHasTimeoutElapsed@@YGHKK@Z @ 0x698E0544
 * Callers:
 *     ?_IsExtCacheValid@@YGHXZ @ 0x6991D1F3 (-_IsExtCacheValid@@YGHXZ.c)
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AAE_NPBG@Z @ 0x69BAA7B8 (-_IsRegisteredCPLApplet@CControlPanelFolder@@AAE_NPBG@Z.c)
 *     ?_OnProgressTimer@CCscWorkOfflineTaskDialog@@AAEXK@Z @ 0x69C0FABB (-_OnProgressTimer@CCscWorkOfflineTaskDialog@@AAEXK@Z.c)
 *     ?_PostIncrResult@CFilterTask@@AAEXPAUIShellFolder2@@@Z @ 0x69C2BD5F (-_PostIncrResult@CFilterTask@@AAEXPAUIShellFolder2@@@Z.c)
 *     ?_ShouldPostBatch@CEnumTask@@AAEHKI@Z @ 0x69C2C01B (-_ShouldPostBatch@CEnumTask@@AAEHKI@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SHHasTimeoutElapsed(int a1, DWORD a2)
{
  return a2 < GetTickCount() - a1;
}
