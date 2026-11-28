/*
 * XREFs of _SetThreadpoolWait@12 @ 0x10127D35
 * Callers:
 *     ?_Initialize@CRegistryChangeListener@@QAEJPAUHKEY__@@PBGW4REGISTRY_LISTENER_FLAGS@@P6GXPAX@Z3@Z @ 0x10117D51 (-_Initialize@CRegistryChangeListener@@QAEJPAUHKEY__@@PBGW4REGISTRY_LISTENER_FLAGS@@P6GXPAX@Z3@Z.c)
 *     ?Exec@CRegistryChangeListener@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x103CF2F0 (-Exec@CRegistryChangeListener@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 *     ?Shutdown@CRegistryChangeListener@@UAGJXZ @ 0x103CF350 (-Shutdown@CRegistryChangeListener@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall SetThreadpoolWait(PTP_WAIT pwa, HANDLE h, PFILETIME pftTimeout)
{
  __imp__SetThreadpoolWait@12(pwa, h, pftTimeout);
}
