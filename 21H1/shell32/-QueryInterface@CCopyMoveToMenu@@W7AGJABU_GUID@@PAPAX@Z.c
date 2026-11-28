/*
 * XREFs of ?QueryInterface@CCopyMoveToMenu@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B3420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCopyMoveToMenu::QueryInterface(int a1, IID *a2, void **a3)
{
  return CCopyMoveToMenu::QueryInterface((CCopyMoveToMenu *)(a1 - 8), a2, a3);
}
