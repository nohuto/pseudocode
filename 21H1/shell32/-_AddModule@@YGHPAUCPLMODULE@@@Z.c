/*
 * XREFs of ?_AddModule@@YGHPAUCPLMODULE@@@Z @ 0x698D6832
 * Callers:
 *     ?_FindOrAddCPLModuleInList@@YGPAUCPLMODULE@@PBUMINST@@PBGHPAX2PAH@Z @ 0x698D66E4 (-_FindOrAddCPLModuleInList@@YGPAUCPLMODULE@@PBUMINST@@PBGHPAX2PAH@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 */

BOOL __thiscall _AddModule(void *this)
{
  int inserted; // esi
  struct _DPA *v3; // eax

  inserted = -1;
  CCritSecDelayInitBase::Enter(&g_csCPLLoadedLock);
  v3 = g_hacplmLoaded;
  if ( g_hacplmLoaded || (v3 = DPA_Create(4), (g_hacplmLoaded = v3) != 0) )
    inserted = DPA_InsertPtr(v3, 0x7FFFFFFF, this);
  LeaveCriticalSection(&g_csCPLLoadedLock);
  return inserted != -1;
}
