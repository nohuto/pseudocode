/*
 * XREFs of ?QueryInterface@CControlPanelFolder@@WCI@AGJABU_GUID@@PAPAX@Z @ 0x699AF310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CControlPanelFolder::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CAppSuggestedLocationsFolder::QueryInterface((CAppSuggestedLocationsFolder *)(a1 - 40), a2, a3);
}
