/*
 * XREFs of ?GetFolderFlags@CCDBurnFolderViewCB@@UAGJPAW4FOLDERFLAGS@@0@Z @ 0x699720F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCDBurnFolderViewCB::GetFolderFlags(
        CCDBurnFolderViewCB *this,
        enum FOLDERFLAGS *a2,
        enum FOLDERFLAGS *a3)
{
  *a2 = FWF_USESEARCHFOLDER|FWF_NOBROWSERVIEWSTATE;
  *a3 = FWF_USESEARCHFOLDER|FWF_NOBROWSERVIEWSTATE;
  return 0;
}
