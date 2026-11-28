/*
 * XREFs of ?GetFolderFlags@CDrivesViewCallback@@UAGJPAW4FOLDERFLAGS@@0@Z @ 0x69973650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDrivesViewCallback::GetFolderFlags(
        CDrivesViewCallback *this,
        enum FOLDERFLAGS *a2,
        enum FOLDERFLAGS *a3)
{
  *a2 = FWF_USESEARCHFOLDER;
  *a3 = FWF_USESEARCHFOLDER;
  return 0;
}
