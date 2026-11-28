/*
 * XREFs of WmsgRpcSecurityCallback @ 0x140032420
 * Callers:
 *     <none>
 * Callees:
 *     IsRpcCallerLocalSystem @ 0x140032440 (IsRpcCallerLocalSystem.c)
 */

__int64 WmsgRpcSecurityCallback()
{
  return (unsigned int)IsRpcCallerLocalSystem() == 0 ? 5 : 0;
}
