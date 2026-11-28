/*
 * XREFs of ?GetFolderViewOptions@CExplorerBrowser@@UAGJPAW4FOLDERVIEWOPTIONS@@@Z @ 0x69968EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CExplorerBrowser::GetFolderViewOptions(CExplorerBrowser *this, enum FOLDERVIEWOPTIONS *a2)
{
  *a2 = *((enum FOLDERVIEWOPTIONS *)this + 57);
  return 0;
}
