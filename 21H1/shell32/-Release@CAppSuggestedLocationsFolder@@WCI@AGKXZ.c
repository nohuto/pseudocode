/*
 * XREFs of ?Release@CAppSuggestedLocationsFolder@@WCI@AGKXZ @ 0x699AF370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppSuggestedLocationsFolder::Release(int a1)
{
  return CControlPanelFolder::Release((CControlPanelFolder *)(a1 - 40));
}
