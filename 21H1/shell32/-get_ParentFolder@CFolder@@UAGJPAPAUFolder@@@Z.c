/*
 * XREFs of ?get_ParentFolder@CFolder@@UAGJPAPAUFolder@@@Z @ 0x69CCBF40
 * Callers:
 *     ?Item@CFolderItemsMultiLevel@@UAGJUtagVARIANT@@PAPAUFolderItem@@@Z @ 0x69CC9050 (-Item@CFolderItemsMultiLevel@@UAGJUtagVARIANT@@PAPAUFolderItem@@@Z.c)
 *     ?Item@CFolderItems@@UAGJUtagVARIANT@@PAPAUFolderItem@@@Z @ 0x69CCC6B0 (-Item@CFolderItems@@UAGJUtagVARIANT@@PAPAUFolderItem@@@Z.c)
 * Callees:
 *     ?_ParentFolder@CFolder@@AAEJPAPAUFolder@@@Z @ 0x69CCBD8C (-_ParentFolder@CFolder@@AAEJPAPAUFolder@@@Z.c)
 */

int __userpurge CFolder::get_ParentFolder@<eax>(const struct _GUID *a1@<esi>, CFolder *this, struct Folder **a3)
{
  if ( !a3 )
    return -2147024809;
  *a3 = 0;
  if ( *((_DWORD *)this + 3) )
    return -2147024891;
  else
    return CFolder::_ParentFolder(this, a1, a3);
}
