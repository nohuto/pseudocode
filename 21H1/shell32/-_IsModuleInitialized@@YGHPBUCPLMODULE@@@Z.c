/*
 * XREFs of ?_IsModuleInitialized@@YGHPBUCPLMODULE@@@Z @ 0x698D70FF
 * Callers:
 *     ?_FindOrAddCPLModuleInList@@YGPAUCPLMODULE@@PBUMINST@@PBGHPAX2PAH@Z @ 0x698D66E4 (-_FindOrAddCPLModuleInList@@YGPAUCPLMODULE@@PBUMINST@@PBGHPAX2PAH@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 */

int __thiscall _IsModuleInitialized(_DWORD *this)
{
  int v2; // esi

  CCritSecDelayInitBase::Enter(&g_csCPLLoadedLock);
  v2 = this[138];
  LeaveCriticalSection(&g_csCPLLoadedLock);
  return v2;
}
