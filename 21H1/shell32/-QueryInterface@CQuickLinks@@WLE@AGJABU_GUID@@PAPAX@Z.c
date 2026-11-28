/*
 * XREFs of ?QueryInterface@CQuickLinks@@WLE@AGJABU_GUID@@PAPAX@Z @ 0x699B4F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CQuickLinks::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CQuickLinks::QueryInterface((CQuickLinks *)(a1 - 180), a2, a3);
}
