/*
 * XREFs of ?QueryInterface@CInstClassFactory@@W7AGJABU_GUID@@PAPAX@Z @ 0x699A84D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CInstClassFactory::QueryInterface(int a1, IID *a2, void **a3)
{
  return CInstClassFactory::QueryInterface((CInstClassFactory *)(a1 - 8), a2, a3);
}
