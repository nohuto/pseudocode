/*
 * XREFs of ?QueryInterface@CSendToMenu@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B3340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSendToMenu::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CSendToMenu::QueryInterface((CSendToMenu *)(a1 - 16), a2, a3);
}
