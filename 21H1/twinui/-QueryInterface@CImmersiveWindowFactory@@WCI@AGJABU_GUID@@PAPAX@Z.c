/*
 * XREFs of ?QueryInterface@CImmersiveWindowFactory@@WCI@AGJABU_GUID@@PAPAX@Z @ 0x10162B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveWindowFactory::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CImmersiveWindowFactory::QueryInterface((CImmersiveWindowFactory *)(a1 - 40), a2, a3);
}
