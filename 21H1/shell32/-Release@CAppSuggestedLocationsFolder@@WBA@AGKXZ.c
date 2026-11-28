/*
 * XREFs of ?Release@CAppSuggestedLocationsFolder@@WBA@AGKXZ @ 0x699AF320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppSuggestedLocationsFolder::Release(int a1)
{
  return CControlPanelFolder::Release((CControlPanelFolder *)(a1 - 16));
}
