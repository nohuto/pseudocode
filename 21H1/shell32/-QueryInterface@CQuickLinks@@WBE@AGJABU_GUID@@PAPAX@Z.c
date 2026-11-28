/*
 * XREFs of ?QueryInterface@CQuickLinks@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699B4EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CQuickLinks::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CQuickLinks::QueryInterface((CQuickLinks *)(a1 - 20), a2, a3);
}
