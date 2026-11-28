/*
 * XREFs of ?CPL_GetModuleFromIndex@@YGPAUCPLMODULE@@H@Z @ 0x698D6886
 * Callers:
 *     ?_FindOrAddCPLModuleInList@@YGPAUCPLMODULE@@PBUMINST@@PBGHPAX2PAH@Z @ 0x698D66E4 (-_FindOrAddCPLModuleInList@@YGPAUCPLMODULE@@PBUMINST@@PBGHPAX2PAH@Z.c)
 * Callees:
 *     ?CPL_AddModuleReference@@YGXPAUCPLMODULE@@@Z @ 0x698D68C6 (-CPL_AddModuleReference@@YGXPAUCPLMODULE@@@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

struct CPLMODULE *__fastcall CPL_GetModuleFromIndex(int a1)
{
  PVOID Ptr; // edi
  INT_PTR v4; // [esp-4h] [ebp-10h]
  struct CPLMODULE *v5; // [esp+0h] [ebp-Ch]

  Ptr = 0;
  CCritSecDelayInitBase::Enter(&g_csCPLLoadedLock);
  if ( a1 >= 0 && a1 < *(_DWORD *)g_hacplmLoaded )
  {
    LODWORD(v4) = a1;
    Ptr = g_pfn_DPA_GetPtr(g_hacplmLoaded, v4);
    CPL_AddModuleReference(v5);
  }
  LeaveCriticalSection(&g_csCPLLoadedLock);
  return (struct CPLMODULE *)Ptr;
}
