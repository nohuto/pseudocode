/*
 * XREFs of ?AddRef@CExplorerBrowser@@WDM@AGKXZ @ 0x699AAED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CExplorerBrowser::AddRef(int a1)
{
  return CExplorerBrowser::AddRef((CExplorerBrowser *)(a1 - 60));
}
