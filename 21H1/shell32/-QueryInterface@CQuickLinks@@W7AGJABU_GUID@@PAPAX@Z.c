/*
 * XREFs of ?QueryInterface@CQuickLinks@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B4E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CQuickLinks::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CQuickLinks::QueryInterface((CQuickLinks *)(a1 - 8), a2, a3);
}
