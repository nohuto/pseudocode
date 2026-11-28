/*
 * XREFs of EfsRpcUnInit @ 0x1C028B790
 * Callers:
 *     EfsInitialization @ 0x1C01A7EC8 (EfsInitialization.c)
 * Callees:
 *     TlgUnregisterAggregateProvider @ 0x1C0291174 (TlgUnregisterAggregateProvider.c)
 */

void EfsRpcUnInit()
{
  if ( g_RpcBindingHandle )
  {
    if ( !RpcBindingUnbind(g_RpcBindingHandle) )
      RpcBindingFree(&g_RpcBindingHandle);
    TlgUnregisterAggregateProvider(&dword_1C00941E8);
  }
}
