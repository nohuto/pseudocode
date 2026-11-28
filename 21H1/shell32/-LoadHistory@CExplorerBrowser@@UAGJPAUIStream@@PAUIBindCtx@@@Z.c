/*
 * XREFs of ?LoadHistory@CExplorerBrowser@@UAGJPAUIStream@@PAUIBindCtx@@@Z @ 0x69AB0300
 * Callers:
 *     <none>
 * Callees:
 *     ?BindCtx_ContainsObject@@YGHPAUIBindCtx@@PBG@Z @ 0x69AAEFD8 (-BindCtx_ContainsObject@@YGHPAUIBindCtx@@PBG@Z.c)
 *     ?_BrowseInViewFromTL@CExplorerBrowser@@AAEJKPAUIStream@@PAUIBindCtx@@@Z @ 0x69AB136D (-_BrowseInViewFromTL@CExplorerBrowser@@AAEJKPAUIStream@@PAUIBindCtx@@@Z.c)
 *     ?_BrowseToViewFromTL@CExplorerBrowser@@AAEJPAUIStream@@PAUIBindCtx@@@Z @ 0x69AB14A0 (-_BrowseToViewFromTL@CExplorerBrowser@@AAEJPAUIStream@@PAUIBindCtx@@@Z.c)
 */

int __stdcall CExplorerBrowser::LoadHistory(CExplorerBrowser *this, struct IStream *a2, struct IBindCtx *a3)
{
  int v3; // eax
  CExplorerBrowser *v4; // ecx

  v3 = BindCtx_ContainsObject((int)a3, (int)L"Internal Navigation");
  v4 = (CExplorerBrowser *)((char *)this - 76);
  if ( v3 )
    return CExplorerBrowser::_BrowseInViewFromTL(v4, 0, a2, a3);
  else
    return CExplorerBrowser::_BrowseToViewFromTL(v4, a2, a3);
}
