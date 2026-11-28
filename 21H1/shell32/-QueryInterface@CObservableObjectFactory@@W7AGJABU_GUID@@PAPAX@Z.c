/*
 * XREFs of ?QueryInterface@CObservableObjectFactory@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B0710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CObservableObjectFactory::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CObservableObjectFactory::QueryInterface((CObservableObjectFactory *)(a1 - 8), a2, a3);
}
