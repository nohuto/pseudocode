/*
 * XREFs of ?QueryInterface@CQuickLinks@@WLI@AGJABU_GUID@@PAPAX@Z @ 0x699B4F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CQuickLinks::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CQuickLinks::QueryInterface((CQuickLinks *)(a1 - 184), a2, a3);
}
