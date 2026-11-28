/*
 * XREFs of ?QueryInterface@CInstClassFactory@@W3AGJABU_GUID@@PAPAX@Z @ 0x699A84C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CInstClassFactory::QueryInterface(int a1, IID *a2, void **a3)
{
  return CInstClassFactory::QueryInterface((CInstClassFactory *)(a1 - 4), a2, a3);
}
