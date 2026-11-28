/*
 * XREFs of WmsgRpcSecurityCallback @ 0x14002E100
 * Callers:
 *     <none>
 * Callees:
 *     IsRpcCallerLocalSystem @ 0x14002E120 (IsRpcCallerLocalSystem.c)
 */

__int64 WmsgRpcSecurityCallback()
{
  return (unsigned int)IsRpcCallerLocalSystem() == 0 ? 5 : 0;
}
