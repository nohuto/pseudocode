/*
 * XREFs of ?SetFolderViewOptions@CExplorerBrowser@@UAGJW4FOLDERVIEWOPTIONS@@0@Z @ 0x699708B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CExplorerBrowser::SetFolderViewOptions(
        CExplorerBrowser *this,
        enum FOLDERVIEWOPTIONS a2,
        enum FOLDERVIEWOPTIONS a3)
{
  int result; // eax

  result = 0;
  *((_DWORD *)this + 57) = a3 & a2 | *((_DWORD *)this + 57) & ~a2;
  return result;
}
