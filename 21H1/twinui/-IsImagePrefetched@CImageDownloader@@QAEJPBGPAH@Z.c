/*
 * XREFs of ?IsImagePrefetched@CImageDownloader@@QAEJPBGPAH@Z @ 0x102072EB
 * Callers:
 *     ?IsImagePrefetched@CConnectedSearchShellService@@UAGJPBGPAH@Z @ 0x101F8DB0 (-IsImagePrefetched@CConnectedSearchShellService@@UAGJPBGPAH@Z.c)
 * Callees:
 *     ?IsImagePrefetched@CImageDownloadTaskGroup@@QAEJPBGPAH@Z @ 0x10207276 (-IsImagePrefetched@CImageDownloadTaskGroup@@QAEJPBGPAH@Z.c)
 */

int __thiscall CImageDownloader::IsImagePrefetched(RTL_SRWLOCK *this, LPCWCH lpString2, int *a3)
{
  int *v3; // esi
  RTL_SRWLOCK *v5; // edi
  RTL_SRWLOCK *Ptr; // ecx
  int IsImagePrefetched; // esi
  RTL_SRWLOCK *v8; // ecx

  v3 = a3;
  *a3 = 0;
  v5 = this + 9;
  AcquireSRWLockShared(this + 9);
  Ptr = (RTL_SRWLOCK *)this[10].Ptr;
  if ( Ptr )
  {
    IsImagePrefetched = CImageDownloadTaskGroup::IsImagePrefetched(Ptr, lpString2, a3);
    if ( IsImagePrefetched >= 0 )
      goto LABEL_7;
    v3 = a3;
  }
  v8 = (RTL_SRWLOCK *)this[11].Ptr;
  if ( v8 )
    IsImagePrefetched = CImageDownloadTaskGroup::IsImagePrefetched(v8, lpString2, v3);
  else
    IsImagePrefetched = -2147319765;
LABEL_7:
  if ( v5 )
    ReleaseSRWLockShared(v5);
  return IsImagePrefetched;
}
