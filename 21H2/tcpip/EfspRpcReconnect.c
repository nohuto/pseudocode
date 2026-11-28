/*
 * XREFs of EfspRpcReconnect @ 0x1C023737C
 * Callers:
 *     EfsReleaseRpcHandle @ 0x1C023710C (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C02372B4 (EfsRpcTryToReconnect.c)
 * Callees:
 *     <none>
 */

char EfspRpcReconnect()
{
  g_RpcBindingHandleBound = 0;
  g_RpcReconnecting = 0;
  RpcBindingUnbind(g_RpcBindingHandle);
  if ( !RpcBindingBind(0LL, g_RpcBindingHandle, &unk_1C01C4070) )
    g_RpcBindingHandleBound = 1;
  return g_RpcBindingHandleBound;
}
