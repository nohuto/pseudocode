/*
 * XREFs of ?_CheckIfCancelled@CImageDownloadTaskGroup@@AAEJXZ @ 0x10207B59
 * Callers:
 *     ?Cancel@CImageDownloadTaskGroup@@QAEJXZ @ 0x10206EFE (-Cancel@CImageDownloadTaskGroup@@QAEJXZ.c)
 *     ?DownloadImages@CImageDownloadTaskGroup@@QAEJXZ @ 0x10207088 (-DownloadImages@CImageDownloadTaskGroup@@QAEJXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CImageDownloadTaskGroup::_CheckIfCancelled(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // edi
  unsigned int v3; // esi

  v2 = this + 9;
  AcquireSRWLockShared(this + 9);
  v3 = LOBYTE(this[10].Ptr) != 0 ? 0x80004004 : 0;
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return v3;
}
