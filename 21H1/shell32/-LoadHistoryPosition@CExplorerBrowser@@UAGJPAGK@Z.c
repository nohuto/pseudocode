/*
 * XREFs of ?LoadHistoryPosition@CExplorerBrowser@@UAGJPAGK@Z @ 0x69AB0340
 * Callers:
 *     <none>
 * Callees:
 *     ?_BrowseInViewFromTL@CExplorerBrowser@@AAEJKPAUIStream@@PAUIBindCtx@@@Z @ 0x69AB136D (-_BrowseInViewFromTL@CExplorerBrowser@@AAEJKPAUIStream@@PAUIBindCtx@@@Z.c)
 */

int __stdcall CExplorerBrowser::LoadHistoryPosition(CExplorerBrowser *this, unsigned __int16 *a2, unsigned int a3)
{
  return CExplorerBrowser::_BrowseInViewFromTL((CExplorerBrowser *)((char *)this - 84), a3, 0, 0);
}
