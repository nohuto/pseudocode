/*
 * XREFs of ?QueryInterface@CAppSuggestedLocationsFolder@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699AF300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppSuggestedLocationsFolder::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CAppSuggestedLocationsFolder::QueryInterface((CAppSuggestedLocationsFolder *)(a1 - 32), a2, a3);
}
