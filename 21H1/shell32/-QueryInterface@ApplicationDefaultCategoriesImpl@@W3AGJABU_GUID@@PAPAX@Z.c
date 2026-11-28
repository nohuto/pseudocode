/*
 * XREFs of ?QueryInterface@ApplicationDefaultCategoriesImpl@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AC460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationDefaultCategoriesImpl::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return ApplicationDefaultCategoriesImpl::QueryInterface((ApplicationDefaultCategoriesImpl *)(a1 - 4), a2, a3);
}
