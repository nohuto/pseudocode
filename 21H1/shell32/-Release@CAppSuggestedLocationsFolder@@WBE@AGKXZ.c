/*
 * XREFs of ?Release@CAppSuggestedLocationsFolder@@WBE@AGKXZ @ 0x699AF330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppSuggestedLocationsFolder::Release(int a1)
{
  return CControlPanelFolder::Release((CControlPanelFolder *)(a1 - 20));
}
