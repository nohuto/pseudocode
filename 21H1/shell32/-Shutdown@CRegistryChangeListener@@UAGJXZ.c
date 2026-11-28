/*
 * XREFs of ?Shutdown@CRegistryChangeListener@@UAGJXZ @ 0x69979320
 * Callers:
 *     ?CRegistryChangeListener_CreateInstance@@YGJPAUHKEY__@@PBGW4REGISTRY_LISTENER_FLAGS@@P6GXPAX@Z3PAPAUIRegistryChangeListener@@@Z @ 0x6995C6AD (-CRegistryChangeListener_CreateInstance@@YGJPAUHKEY__@@PBGW4REGISTRY_LISTENER_FLAGS@@P6GXPAX@Z3P.c)
 * Callees:
 *     <none>
 */

int __stdcall CRegistryChangeListener::Shutdown(PTP_WAIT *this)
{
  if ( this[4] )
    SetThreadpoolWait(this[4], 0, 0);
  this[6] = 0;
  if ( this[7] )
    SubmitThreadpoolWork(this[7]);
  return 0;
}
