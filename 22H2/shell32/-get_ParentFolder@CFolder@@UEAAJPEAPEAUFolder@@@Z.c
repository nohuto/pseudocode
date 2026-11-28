/*
 * XREFs of ?get_ParentFolder@CFolder@@UEAAJPEAPEAUFolder@@@Z @ 0x180550830
 * Callers:
 *     ?Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x18054CF20 (-Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 *     ?Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x180551130 (-Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolder::get_ParentFolder(CFolder *this, struct Folder **a2)
{
  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( *((_DWORD *)this + 6) )
    return 2147942405LL;
  else
    return CFolder::_ParentFolder(this, a2);
}
