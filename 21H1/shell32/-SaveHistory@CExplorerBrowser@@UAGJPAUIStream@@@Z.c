/*
 * XREFs of ?SaveHistory@CExplorerBrowser@@UAGJPAUIStream@@@Z @ 0x69AB0D00
 * Callers:
 *     <none>
 * Callees:
 *     ?SaveHistoryEx@CExplorerBrowser@@UAGJPAUIStream@@PAUIBindCtx@@@Z @ 0x69AB0D20 (-SaveHistoryEx@CExplorerBrowser@@UAGJPAUIStream@@PAUIBindCtx@@@Z.c)
 */

int __stdcall CExplorerBrowser::SaveHistory(CExplorerBrowser *this, struct IStream *a2)
{
  return CExplorerBrowser::SaveHistoryEx(this, a2, 0);
}
