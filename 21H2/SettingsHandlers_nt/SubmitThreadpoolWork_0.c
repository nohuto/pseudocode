/*
 * XREFs of SubmitThreadpoolWork_0 @ 0x180228BC0
 * Callers:
 *     ?Shutdown@CRegistryChangeListener@@UEAAJXZ @ 0x1801BA070 (-Shutdown@CRegistryChangeListener@@UEAAJXZ.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1801BA540 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall SubmitThreadpoolWork_0(PTP_WORK pwk)
{
  SubmitThreadpoolWork(pwk);
}
