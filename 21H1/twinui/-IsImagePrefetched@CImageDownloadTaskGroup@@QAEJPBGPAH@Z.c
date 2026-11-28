/*
 * XREFs of ?IsImagePrefetched@CImageDownloadTaskGroup@@QAEJPBGPAH@Z @ 0x10207276
 * Callers:
 *     ?IsImagePrefetched@CImageDownloader@@QAEJPBGPAH@Z @ 0x102072EB (-IsImagePrefetched@CImageDownloader@@QAEJPBGPAH@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CImageDownloadTaskGroup::IsImagePrefetched(RTL_SRWLOCK *this, LPCWCH lpString2, int *a3)
{
  int v4; // esi
  int v5; // ebx
  RTL_SRWLOCK *SRWLock; // [esp+Ch] [ebp-4h]

  v4 = 0;
  *a3 = 0;
  SRWLock = this + 9;
  AcquireSRWLockShared(this + 9);
  v5 = 0;
  if ( this[17].Ptr )
  {
    while ( CompareStringOrdinal(*((LPCWCH *)this[16].Ptr + v5), -1, lpString2, -1, 1) != 2 )
    {
      if ( (PVOID)++v5 >= this[17].Ptr )
        goto LABEL_4;
    }
    *a3 = *((_BYTE *)this[11].Ptr + v5) != 0;
  }
  else
  {
LABEL_4:
    v4 = -2147319765;
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  return v4;
}
