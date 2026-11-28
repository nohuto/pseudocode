/*
 * XREFs of ?IsImagePrefetched@CImageDownloader@@QEAAJPEBGPEAH@Z @ 0x1801B8E84
 * Callers:
 *     ?IsImagePrefetched@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z @ 0x1801A6B80 (-IsImagePrefetched@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180088930 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?IsImagePrefetched@CImageDownloadTaskGroup@@QEAAJPEBGPEAH@Z @ 0x1801B8DCC (-IsImagePrefetched@CImageDownloadTaskGroup@@QEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall CImageDownloader::IsImagePrefetched(RTL_SRWLOCK *this, const WCHAR *a2, int *a3)
{
  RTL_SRWLOCK *v3; // rbx
  RTL_SRWLOCK *Ptr; // rcx
  int IsImagePrefetched; // ebx
  RTL_SRWLOCK *v9; // rcx
  RTL_SRWLOCK *v11; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0;
  v3 = this + 8;
  AcquireSRWLockShared(this + 8);
  Ptr = (RTL_SRWLOCK *)this[9].Ptr;
  v11 = v3;
  if ( !Ptr || (IsImagePrefetched = CImageDownloadTaskGroup::IsImagePrefetched(Ptr, a2, a3), IsImagePrefetched < 0) )
  {
    v9 = (RTL_SRWLOCK *)this[10].Ptr;
    if ( v9 )
      IsImagePrefetched = CImageDownloadTaskGroup::IsImagePrefetched(v9, a2, a3);
    else
      IsImagePrefetched = -2147319765;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v11);
  return (unsigned int)IsImagePrefetched;
}
