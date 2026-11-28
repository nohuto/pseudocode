/*
 * XREFs of ?AddRef@CExplorerBrowser@@WGE@AGKXZ @ 0x699AAF70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CExplorerBrowser::AddRef(int a1)
{
  return CExplorerBrowser::AddRef((CExplorerBrowser *)(a1 - 100));
}
