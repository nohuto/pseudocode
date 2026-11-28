/*
 * XREFs of ?QueryInterface@ApplicationDefaultCategoriesImpl@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AC470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall ApplicationDefaultCategoriesImpl::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return ApplicationDefaultCategoriesImpl::QueryInterface((ApplicationDefaultCategoriesImpl *)(a1 - 8), a2, a3);
}
