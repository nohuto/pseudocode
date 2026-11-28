/*
 * XREFs of ?GetFolderFlags@CPublishedItemsFolderViewCB@@UAGJPAW4FOLDERFLAGS@@0@Z @ 0x69B493B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPublishedItemsFolderViewCB::GetFolderFlags(
        CPublishedItemsFolderViewCB *this,
        enum FOLDERFLAGS *a2,
        enum FOLDERFLAGS *a3)
{
  *a2 = FWF_USESEARCHFOLDER;
  *a3 = FWF_USESEARCHFOLDER;
  if ( !*((_BYTE *)this + 32) )
  {
    *a2 |= 0x10000000u;
    *a3 |= 0x10000000u;
  }
  return 0;
}
