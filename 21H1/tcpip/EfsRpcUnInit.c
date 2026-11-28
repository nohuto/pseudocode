/*
 * XREFs of EfsRpcUnInit @ 0x1C0236210
 * Callers:
 *     WfpAleInitializeIo @ 0x1C0140F44 (WfpAleInitializeIo.c)
 *     WfpAleShutdownIo @ 0x1C01417C4 (WfpAleShutdownIo.c)
 * Callees:
 *     TlgUnregisterAggregateProvider @ 0x1C023694C (TlgUnregisterAggregateProvider.c)
 */

void EfsRpcUnInit()
{
  if ( g_RpcBindingHandle )
  {
    if ( !RpcBindingUnbind(g_RpcBindingHandle) )
      RpcBindingFree(&g_RpcBindingHandle);
    TlgUnregisterAggregateProvider(&unk_1C0201790);
  }
}
