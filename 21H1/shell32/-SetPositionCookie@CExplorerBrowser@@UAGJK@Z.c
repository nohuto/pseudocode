/*
 * XREFs of ?SetPositionCookie@CExplorerBrowser@@UAGJK@Z @ 0x69AB0F80
 * Callers:
 *     <none>
 * Callees:
 *     ?_BrowseInViewFromTL@CExplorerBrowser@@AAEJKPAUIStream@@PAUIBindCtx@@@Z @ 0x69AB136D (-_BrowseInViewFromTL@CExplorerBrowser@@AAEJKPAUIStream@@PAUIBindCtx@@@Z.c)
 */

int __stdcall CExplorerBrowser::SetPositionCookie(CExplorerBrowser *this, unsigned int a2)
{
  return CExplorerBrowser::_BrowseInViewFromTL((CExplorerBrowser *)((char *)this - 76), a2, 0, 0);
}
