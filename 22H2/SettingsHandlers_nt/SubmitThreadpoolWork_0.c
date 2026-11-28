/*
 * XREFs of SubmitThreadpoolWork_0 @ 0x180227620
 * Callers:
 *     ?Shutdown@CRegistryChangeListener@@UEAAJXZ @ 0x1801B9290 (-Shutdown@CRegistryChangeListener@@UEAAJXZ.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1801B9760 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall SubmitThreadpoolWork_0(PTP_WORK pwk)
{
  SubmitThreadpoolWork(pwk);
}
