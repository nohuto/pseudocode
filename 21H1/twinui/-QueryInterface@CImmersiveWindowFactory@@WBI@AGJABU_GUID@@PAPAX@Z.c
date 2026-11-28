/*
 * XREFs of ?QueryInterface@CImmersiveWindowFactory@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x10162B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveWindowFactory::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CImmersiveWindowFactory::QueryInterface((CImmersiveWindowFactory *)(a1 - 24), a2, a3);
}
