/*
 * XREFs of ?QueryInterface@CWaitForNavigateComplete@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AD8E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CWaitForNavigateComplete::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CWaitForNavigateComplete::QueryInterface((CWaitForNavigateComplete *)(a1 - 4), a2, a3);
}
