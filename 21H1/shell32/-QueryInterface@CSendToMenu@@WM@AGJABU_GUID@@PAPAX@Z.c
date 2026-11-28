/*
 * XREFs of ?QueryInterface@CSendToMenu@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B3370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSendToMenu::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CSendToMenu::QueryInterface((CSendToMenu *)(a1 - 12), a2, a3);
}
