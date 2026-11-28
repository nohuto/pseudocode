/*
 * XREFs of ?QueryInterface@CWSDPublisher@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AEBC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CWSDPublisher::QueryInterface(int a1, IID *a2, void **a3)
{
  return CWSDPublisher::QueryInterface((CWSDPublisher *)(a1 - 16), a2, a3);
}
