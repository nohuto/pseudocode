/*
 * XREFs of ?GetFolderFlags@CDesktopBrowser@@UAGJPAW4FOLDERFLAGS@@0@Z @ 0x69973B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDesktopBrowser::GetFolderFlags(CDesktopBrowser *this, enum FOLDERFLAGS *a2, enum FOLDERFLAGS *a3)
{
  *a2 = *((enum FOLDERFLAGS *)this + 35);
  *a3 = *((enum FOLDERFLAGS *)this + 29);
  return 0;
}
