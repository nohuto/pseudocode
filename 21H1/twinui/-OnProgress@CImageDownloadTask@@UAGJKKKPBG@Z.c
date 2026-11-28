/*
 * XREFs of ?OnProgress@CImageDownloadTask@@UAGJKKKPBG@Z @ 0x10207350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CImageDownloadTask::OnProgress(
        CImageDownloadTask *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        const unsigned __int16 *a5)
{
  unsigned int v5; // esi

  AcquireSRWLockShared((PSRWLOCK)this + 12);
  v5 = *((_BYTE *)this + 52) != 0 ? 0x80004004 : 0;
  if ( this != (CImageDownloadTask *)-48 )
    ReleaseSRWLockShared((PSRWLOCK)this + 12);
  return v5;
}
