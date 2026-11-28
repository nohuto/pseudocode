/*
 * XREFs of ?QueryInterface@CQuickLinks@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699B4ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CQuickLinks::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CQuickLinks::QueryInterface((CQuickLinks *)(a1 - 28), a2, a3);
}
