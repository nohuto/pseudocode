/*
 * XREFs of ?QueryInterface@CControlPanelFolder@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699AF2F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CControlPanelFolder::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CAppSuggestedLocationsFolder::QueryInterface((CAppSuggestedLocationsFolder *)(a1 - 28), a2, a3);
}
