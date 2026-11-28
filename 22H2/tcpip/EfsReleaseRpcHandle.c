/*
 * XREFs of EfsReleaseRpcHandle @ 0x1C0235F7C
 * Callers:
 *     EdpWriteNetworkAppLearningEvtClient @ 0x1C01B02DC (EdpWriteNetworkAppLearningEvtClient.c)
 * Callees:
 *     EfspRpcReconnect @ 0x1C02361EC (EfspRpcReconnect.c)
 */

LONG EfsReleaseRpcHandle()
{
  KeWaitForSingleObject(&g_RpcBindingEvent, Executive, 0, 0, 0LL);
  if ( _InterlockedExchangeAdd(&g_RpcBindingHandleReference, 0xFFFFFFFF) == 1 )
  {
    if ( g_RpcReconnecting == 1 )
    {
      EfspRpcReconnect();
    }
    else
    {
      g_RpcBindingHandleBound = 0;
      RpcBindingUnbind(g_RpcBindingHandle);
    }
  }
  return KeSetEvent(&g_RpcBindingEvent, 0, 0);
}
