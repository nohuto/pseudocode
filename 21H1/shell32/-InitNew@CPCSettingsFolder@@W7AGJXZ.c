/*
 * XREFs of ?InitNew@CPCSettingsFolder@@W7AGJXZ @ 0x699AABC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall CPCSettingsFolder::InitNew(int a1)
{
  return CViewGroup::OnUniqueLeafCountChanged((LPVOID)(a1 - 8));
}
