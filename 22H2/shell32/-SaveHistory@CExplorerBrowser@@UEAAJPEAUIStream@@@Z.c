/*
 * XREFs of ?SaveHistory@CExplorerBrowser@@UEAAJPEAUIStream@@@Z @ 0x18029CB40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CExplorerBrowser::SaveHistory(CExplorerBrowser *this, struct IStream *a2)
{
  return CExplorerBrowser::SaveHistoryEx(this, a2, 0LL);
}
