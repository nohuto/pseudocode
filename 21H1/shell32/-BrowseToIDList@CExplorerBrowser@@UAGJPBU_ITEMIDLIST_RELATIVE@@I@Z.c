/*
 * XREFs of ?BrowseToIDList@CExplorerBrowser@@UAGJPBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x69978020
 * Callers:
 *     <none>
 * Callees:
 *     ?BrowseObject@CExplorerBrowser@@UAGJPBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x69957790 (-BrowseObject@CExplorerBrowser@@UAGJPBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 */

int __userpurge CExplorerBrowser::BrowseToIDList@<eax>(
        int a1@<esi>,
        CExplorerBrowser *this,
        const struct _ITEMIDLIST_RELATIVE *a3,
        unsigned int a4)
{
  if ( (*((_BYTE *)this + 128) & 0x10) == 0 )
    *((_DWORD *)this + 80) |= 0x200u;
  return CExplorerBrowser::BrowseObject(a1, (CExplorerBrowser *)((char *)this - 8), a3, a4);
}
