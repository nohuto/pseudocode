/*
 * XREFs of _CreateEventW@16 @ 0x10127D23
 * Callers:
 *     ?_Initialize@CRegistryChangeListener@@QAEJPAUHKEY__@@PBGW4REGISTRY_LISTENER_FLAGS@@P6GXPAX@Z3@Z @ 0x10117D51 (-_Initialize@CRegistryChangeListener@@QAEJPAUHKEY__@@PBGW4REGISTRY_LISTENER_FLAGS@@P6GXPAX@Z3@Z.c)
 *     ?_InitRestrictedProcess@@YGJPAPAX0@Z @ 0x103CFA55 (-_InitRestrictedProcess@@YGJPAPAX0@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall CreateEventW(
        LPSECURITY_ATTRIBUTES lpEventAttributes,
        BOOL bManualReset,
        BOOL bInitialState,
        LPCWSTR lpName)
{
  return __imp__CreateEventW@16(lpEventAttributes, bManualReset, bInitialState, lpName);
}
