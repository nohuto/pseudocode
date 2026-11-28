/*
 * XREFs of EfspRpcReconnect @ 0x1C0290954
 * Callers:
 *     EfsReleaseRpcHandle @ 0x1C0290808 (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C029088C (EfsRpcTryToReconnect.c)
 * Callees:
 *     <none>
 */

char EfspRpcReconnect()
{
  g_RpcBindingHandleBound = 0;
  g_RpcReconnecting = 0;
  RpcBindingUnbind(g_RpcBindingHandle);
  if ( !RpcBindingBind(0LL, g_RpcBindingHandle, &unk_1C0068C70) )
    g_RpcBindingHandleBound = 1;
  return g_RpcBindingHandleBound;
}
