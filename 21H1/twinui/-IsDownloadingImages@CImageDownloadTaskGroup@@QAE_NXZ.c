/*
 * XREFs of ?IsDownloadingImages@CImageDownloadTaskGroup@@QAE_NXZ @ 0x10207201
 * Callers:
 *     ?IsDownloadingImages@CImageDownloader@@QAE_NXZ @ 0x1020722C (-IsDownloadingImages@CImageDownloader@@QAE_NXZ.c)
 * Callees:
 *     <none>
 */

bool __thiscall CImageDownloadTaskGroup::IsDownloadingImages(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // edi
  bool v3; // bl

  v2 = this + 9;
  AcquireSRWLockShared(this + 9);
  v3 = this[15].Ptr < this[12].Ptr;
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return v3;
}
