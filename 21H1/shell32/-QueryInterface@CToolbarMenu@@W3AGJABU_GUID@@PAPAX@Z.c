/*
 * XREFs of ?QueryInterface@CToolbarMenu@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B54E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CToolbarMenu::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CToolbarMenu::QueryInterface((CToolbarMenu *)(a1 - 4), a2, a3);
}
