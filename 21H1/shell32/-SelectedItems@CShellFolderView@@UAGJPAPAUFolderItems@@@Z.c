/*
 * XREFs of ?SelectedItems@CShellFolderView@@UAGJPAPAUFolderItems@@@Z @ 0x69CC6590
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolder@CShellFolderView@@AAEJXZ @ 0x6997730D (-_GetFolder@CShellFolderView@@AAEJXZ.c)
 *     ?MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z @ 0x69CCC236 (-MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z.c)
 *     ?CFolderItems_Create@@YGJPAVCFolder@@HPAPAUFolderItems@@@Z @ 0x69CCC3FD (-CFolderItems_Create@@YGJPAVCFolder@@HPAPAUFolderItems@@@Z.c)
 */

int __userpurge CShellFolderView::SelectedItems@<eax>(
        struct IShellFolder *a1@<ebx>,
        struct FolderItems **a2@<edi>,
        CShellFolderView *this,
        struct FolderItems **ppv)
{
  int Folder; // ebx
  struct IUnknown **v7; // [esp-8h] [ebp-Ch]

  if ( !ppv )
    return -2147024809;
  *ppv = 0;
  if ( *((_DWORD *)this + 4) )
    return -2147024891;
  Folder = CShellFolderView::_GetFolder(this, a1, (int)ppv);
  if ( Folder >= 0 )
  {
    Folder = CFolderItems_Create((void **)ppv, (int)a1, a2);
    if ( Folder >= 0 )
    {
      IUnknown_SetSite((IUnknown *)*ppv, *((IUnknown **)this + 6));
      if ( *((_DWORD *)this + 4) )
        return MakeSafeForScripting(v7);
    }
  }
  return Folder;
}
