/*
 * XREFs of ?IsDownloadingImages@CImageDownloader@@QAE_NXZ @ 0x1020722C
 * Callers:
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AAEJ_N@Z @ 0x101FEAE3 (-_LogPerfRequestStart@CConnectedSearchShellService@@AAEJ_N@Z.c)
 * Callees:
 *     ?IsDownloadingImages@CImageDownloadTaskGroup@@QAE_NXZ @ 0x10207201 (-IsDownloadingImages@CImageDownloadTaskGroup@@QAE_NXZ.c)
 */

bool __thiscall CImageDownloader::IsDownloadingImages(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // esi
  RTL_SRWLOCK *Ptr; // ecx
  bool IsDownloadingImages; // bl
  RTL_SRWLOCK *v5; // ecx

  v2 = this + 9;
  AcquireSRWLockShared(this + 9);
  Ptr = (RTL_SRWLOCK *)this[10].Ptr;
  if ( Ptr )
    IsDownloadingImages = CImageDownloadTaskGroup::IsDownloadingImages(Ptr);
  else
    IsDownloadingImages = 0;
  if ( !IsDownloadingImages )
  {
    v5 = (RTL_SRWLOCK *)this[11].Ptr;
    if ( v5 )
      IsDownloadingImages = CImageDownloadTaskGroup::IsDownloadingImages(v5);
    else
      IsDownloadingImages = 0;
  }
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return IsDownloadingImages;
}
