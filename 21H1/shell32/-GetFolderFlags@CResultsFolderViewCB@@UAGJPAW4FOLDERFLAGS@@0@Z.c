/*
 * XREFs of ?GetFolderFlags@CResultsFolderViewCB@@UAGJPAW4FOLDERFLAGS@@0@Z @ 0x69972860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CResultsFolderViewCB::GetFolderFlags(
        CResultsFolderViewCB *this,
        enum FOLDERFLAGS *a2,
        enum FOLDERFLAGS *a3)
{
  *a3 = FWF_NOENUMREFRESH;
  *a2 = FWF_NOENUMREFRESH;
  return 0;
}
