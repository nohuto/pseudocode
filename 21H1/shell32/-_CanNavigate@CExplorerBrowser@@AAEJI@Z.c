/*
 * XREFs of ?_CanNavigate@CExplorerBrowser@@AAEJI@Z @ 0x69957CDD
 * Callers:
 *     ?QueryObject@CExplorerBrowser@@UAGJABU_GUID@@0PAPAX@Z @ 0x69929E50 (-QueryObject@CExplorerBrowser@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?BrowseObject@CExplorerBrowser@@UAGJPBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x69957790 (-BrowseObject@CExplorerBrowser@@UAGJPBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CExplorerBrowser::_CanNavigate(CExplorerBrowser *this, char a2)
{
  int result; // eax

  result = 0;
  if ( *((_DWORD *)this + 40) && (*((_BYTE *)this + 144) & 1) != 0 && (a2 & 4) == 0 )
    return -2147467259;
  if ( *((_DWORD *)this + 58) || *((_DWORD *)this + 55) || *((_DWORD *)this + 67) )
    return -2147024726;
  return result;
}
