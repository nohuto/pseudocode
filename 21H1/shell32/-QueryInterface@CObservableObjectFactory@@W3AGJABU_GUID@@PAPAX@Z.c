/*
 * XREFs of ?QueryInterface@CObservableObjectFactory@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B0700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CObservableObjectFactory::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CObservableObjectFactory::QueryInterface((CObservableObjectFactory *)(a1 - 4), a2, a3);
}
