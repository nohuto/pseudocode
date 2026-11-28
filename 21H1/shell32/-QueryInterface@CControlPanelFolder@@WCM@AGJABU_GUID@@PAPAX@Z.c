/*
 * XREFs of ?QueryInterface@CControlPanelFolder@@WCM@AGJABU_GUID@@PAPAX@Z @ 0x699AF570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CControlPanelFolder::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CAppSuggestedLocationsFolder::QueryInterface((CAppSuggestedLocationsFolder *)(a1 - 44), a2, a3);
}
