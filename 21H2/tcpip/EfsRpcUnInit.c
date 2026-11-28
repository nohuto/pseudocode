/*
 * XREFs of EfsRpcUnInit @ 0x1C0237330
 * Callers:
 *     WfpAleInitializeIo @ 0x1C0140C84 (WfpAleInitializeIo.c)
 *     WfpAleShutdownIo @ 0x1C0141530 (WfpAleShutdownIo.c)
 * Callees:
 *     TlgUnregisterAggregateProvider @ 0x1C0237A6C (TlgUnregisterAggregateProvider.c)
 */

void EfsRpcUnInit()
{
  if ( g_RpcBindingHandle )
  {
    if ( !RpcBindingUnbind(g_RpcBindingHandle) )
      RpcBindingFree(&g_RpcBindingHandle);
    TlgUnregisterAggregateProvider(&unk_1C0202880);
  }
}
