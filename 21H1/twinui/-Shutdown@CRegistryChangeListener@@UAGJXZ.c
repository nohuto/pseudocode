/*
 * XREFs of ?Shutdown@CRegistryChangeListener@@UAGJXZ @ 0x103CF350
 * Callers:
 *     ?CRegistryChangeListener_CreateInstance@@YGJPAUHKEY__@@PBGW4REGISTRY_LISTENER_FLAGS@@P6GXPAX@Z3PAPAUIRegistryChangeListener@@@Z @ 0x10117C87 (-CRegistryChangeListener_CreateInstance@@YGJPAUHKEY__@@PBGW4REGISTRY_LISTENER_FLAGS@@P6GXPAX@Z3P.c)
 * Callees:
 *     _SetThreadpoolWait@12 @ 0x10127D35 (_SetThreadpoolWait@12.c)
 *     _SubmitThreadpoolWork@4 @ 0x10127EFF (_SubmitThreadpoolWork@4.c)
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
