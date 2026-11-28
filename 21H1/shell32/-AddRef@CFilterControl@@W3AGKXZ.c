/*
 * XREFs of ?AddRef@CFilterControl@@W3AGKXZ @ 0x699A9B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CFilterControl::AddRef(int a1)
{
  return CIncludeInLibraryContextMenu::AddRef((CIncludeInLibraryContextMenu *)(a1 - 4));
}
