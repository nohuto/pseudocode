/*
 * XREFs of ?AddRef@CResultsMenuCB@@W3AGKXZ @ 0x699A84A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CResultsMenuCB::AddRef(int a1)
{
  return CAppSuggestedLocationsFolderEnum::AddRef((CAppSuggestedLocationsFolderEnum *)(a1 - 4));
}
