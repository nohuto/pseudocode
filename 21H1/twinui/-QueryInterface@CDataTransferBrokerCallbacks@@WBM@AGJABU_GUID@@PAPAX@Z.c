/*
 * XREFs of ?QueryInterface@CDataTransferBrokerCallbacks@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x101612A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDataTransferBrokerCallbacks::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CDataTransferBrokerCallbacks::QueryInterface((CDataTransferBrokerCallbacks *)(a1 - 28), a2, a3);
}
