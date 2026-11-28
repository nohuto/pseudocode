/*
 * XREFs of ?QueryInterface@CSendToMenu@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699B3360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSendToMenu::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CSendToMenu::QueryInterface((CSendToMenu *)(a1 - 24), a2, a3);
}
