/*
 * XREFs of EfspRpcReconnect @ 0x1C023625C
 * Callers:
 *     EfsReleaseRpcHandle @ 0x1C0235FEC (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C0236194 (EfsRpcTryToReconnect.c)
 * Callees:
 *     <none>
 */

char EfspRpcReconnect()
{
  g_RpcBindingHandleBound = 0;
  g_RpcReconnecting = 0;
  RpcBindingUnbind(g_RpcBindingHandle);
  if ( !RpcBindingBind(0LL, g_RpcBindingHandle, &unk_1C01C4040) )
    g_RpcBindingHandleBound = 1;
  return g_RpcBindingHandleBound;
}
