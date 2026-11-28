/*
 * XREFs of ?QueryInterface@CMenuDeskBar@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B4C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMenuDeskBar::QueryInterface(int a1, IID *a2, void **a3)
{
  return CMenuDeskBar::QueryInterface((CMenuDeskBar *)(a1 - 16), a2, a3);
}
