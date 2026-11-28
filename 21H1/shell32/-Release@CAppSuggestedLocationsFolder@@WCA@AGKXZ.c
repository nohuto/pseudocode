/*
 * XREFs of ?Release@CAppSuggestedLocationsFolder@@WCA@AGKXZ @ 0x699AF360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppSuggestedLocationsFolder::Release(int a1)
{
  return CControlPanelFolder::Release((CControlPanelFolder *)(a1 - 32));
}
