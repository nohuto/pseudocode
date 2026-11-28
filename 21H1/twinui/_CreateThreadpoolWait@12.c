/*
 * XREFs of _CreateThreadpoolWait@12 @ 0x10127D3B
 * Callers:
 *     ?_Initialize@CRegistryChangeListener@@QAEJPAUHKEY__@@PBGW4REGISTRY_LISTENER_FLAGS@@P6GXPAX@Z3@Z @ 0x10117D51 (-_Initialize@CRegistryChangeListener@@QAEJPAUHKEY__@@PBGW4REGISTRY_LISTENER_FLAGS@@P6GXPAX@Z3@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
PTP_WAIT __stdcall CreateThreadpoolWait(PTP_WAIT_CALLBACK pfnwa, PVOID pv, PTP_CALLBACK_ENVIRON pcbe)
{
  return __imp__CreateThreadpoolWait@12(pfnwa, pv, pcbe);
}
