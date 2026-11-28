/*
 * XREFs of ?_GetCplInitEvent@@YGPAXXZ @ 0x698D64E6
 * Callers:
 *     ?CPL_LoadCPLModule@@YGPAUCPLMODULE@@PBGH@Z @ 0x698D62EE (-CPL_LoadCPLModule@@YGPAUCPLMODULE@@PBGH@Z.c)
 *     ?_FindOrAddCPLModuleInList@@YGPAUCPLMODULE@@PBUMINST@@PBGHPAX2PAH@Z @ 0x698D66E4 (-_FindOrAddCPLModuleInList@@YGPAUCPLMODULE@@PBUMINST@@PBGHPAX2PAH@Z.c)
 * Callees:
 *     <none>
 */

HANDLE __stdcall _GetCplInitEvent()
{
  HANDLE EventW; // eax

  if ( !g_hEventInitCplModule )
  {
    EventW = CreateEventW(0, 0, 0, 0);
    if ( EventW )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)&g_hEventInitCplModule, (signed __int32)EventW, 0) )
        CloseHandle(EventW);
    }
  }
  return g_hEventInitCplModule;
}
