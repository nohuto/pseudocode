/*
 * XREFs of EfsRpcUnInit @ 0x1C02361A0
 * Callers:
 *     WfpAleInitializeIo @ 0x1C013F444 (WfpAleInitializeIo.c)
 *     WfpAleShutdownIo @ 0x1C013FCF0 (WfpAleShutdownIo.c)
 * Callees:
 *     TlgUnregisterAggregateProvider @ 0x1C02368DC (TlgUnregisterAggregateProvider.c)
 */

void EfsRpcUnInit()
{
  if ( g_RpcBindingHandle )
  {
    if ( !RpcBindingUnbind(g_RpcBindingHandle) )
      RpcBindingFree(&g_RpcBindingHandle);
    TlgUnregisterAggregateProvider(&unk_1C0201880);
  }
}
