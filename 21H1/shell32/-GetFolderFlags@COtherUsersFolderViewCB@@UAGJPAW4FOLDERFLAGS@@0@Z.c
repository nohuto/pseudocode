/*
 * XREFs of ?GetFolderFlags@COtherUsersFolderViewCB@@UAGJPAW4FOLDERFLAGS@@0@Z @ 0x69B68EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall COtherUsersFolderViewCB::GetFolderFlags(
        COtherUsersFolderViewCB *this,
        enum FOLDERFLAGS *a2,
        enum FOLDERFLAGS *a3)
{
  *a2 = FWF_USESEARCHFOLDER;
  *a3 = FWF_USESEARCHFOLDER;
  if ( *((_DWORD *)this + 8) )
  {
    *a2 |= 0x10000000u;
    *a3 |= 0x10000000u;
  }
  return 0;
}
