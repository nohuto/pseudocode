/*
 * XREFs of ?AddRef@CExplorerBrowser@@W3AGKXZ @ 0x699AAE60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CExplorerBrowser::AddRef(int a1)
{
  return CExplorerBrowser::AddRef((CExplorerBrowser *)(a1 - 4));
}
