/*
 * XREFs of ?QueryInterface@CDataTransferBrokerCallbacks@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x10161290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDataTransferBrokerCallbacks::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CDataTransferBrokerCallbacks::QueryInterface((CDataTransferBrokerCallbacks *)(a1 - 24), a2, a3);
}
