/*
 * XREFs of ?GetFolderFlags@CTopViewDescription@@UAGJPAW4FOLDERFLAGS@@0@Z @ 0x69A59CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTopViewDescription::GetFolderFlags(RTL_SRWLOCK *this, enum FOLDERFLAGS *a2, enum FOLDERFLAGS *a3)
{
  AcquireSRWLockShared(this + 4);
  *a2 = FWF_HIDEFILENAMES;
  *a3 = this[302].Ptr != 0 ? FWF_HIDEFILENAMES : FWF_NONE;
  ReleaseSRWLockShared(this + 4);
  return 0;
}
