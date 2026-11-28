/*
 * XREFs of EfspRpcReconnect @ 0x1C028B7DC
 * Callers:
 *     EfsReleaseRpcHandle @ 0x1C028B690 (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C028B714 (EfsRpcTryToReconnect.c)
 * Callees:
 *     <none>
 */

char EfspRpcReconnect()
{
  g_RpcBindingHandleBound = 0;
  g_RpcReconnecting = 0;
  RpcBindingUnbind(g_RpcBindingHandle);
  if ( !RpcBindingBind(0LL, g_RpcBindingHandle, &unk_1C0067C50) )
    g_RpcBindingHandleBound = 1;
  return g_RpcBindingHandleBound;
}
