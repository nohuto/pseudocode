/*
 * XREFs of _CreateThreadpoolWork@12 @ 0x10127F0F
 * Callers:
 *     ?_Initialize@CRegistryChangeListener@@QAEJPAUHKEY__@@PBGW4REGISTRY_LISTENER_FLAGS@@P6GXPAX@Z3@Z @ 0x10117D51 (-_Initialize@CRegistryChangeListener@@QAEJPAUHKEY__@@PBGW4REGISTRY_LISTENER_FLAGS@@P6GXPAX@Z3@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
PTP_WORK __stdcall CreateThreadpoolWork(PTP_WORK_CALLBACK pfnwk, PVOID pv, PTP_CALLBACK_ENVIRON pcbe)
{
  return __imp__CreateThreadpoolWork@12(pfnwk, pv, pcbe);
}
