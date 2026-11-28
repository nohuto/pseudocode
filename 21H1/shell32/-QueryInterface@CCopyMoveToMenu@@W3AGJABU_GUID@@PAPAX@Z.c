/*
 * XREFs of ?QueryInterface@CCopyMoveToMenu@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B3410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCopyMoveToMenu::QueryInterface(int a1, IID *a2, void **a3)
{
  return CCopyMoveToMenu::QueryInterface((CCopyMoveToMenu *)(a1 - 4), a2, a3);
}
