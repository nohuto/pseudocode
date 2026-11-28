/*
 * XREFs of ?CPL_AddModuleReference@@YGXPAUCPLMODULE@@@Z @ 0x698D68C6
 * Callers:
 *     ?_NextNonCachedCpl@CControlPanelEnum@@AAE_NPAPAU_ITEMID_CHILD@@@Z @ 0x698D6093 (-_NextNonCachedCpl@CControlPanelEnum@@AAE_NPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?CPL_GetModuleFromIndex@@YGPAUCPLMODULE@@H@Z @ 0x698D6886 (-CPL_GetModuleFromIndex@@YGPAUCPLMODULE@@H@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 */

void __thiscall CPL_AddModuleReference(_DWORD *this)
{
  CCritSecDelayInitBase::Enter(&g_csCPLLoadedLock);
  ++*this;
  LeaveCriticalSection(&g_csCPLLoadedLock);
}
