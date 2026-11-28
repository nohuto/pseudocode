/*
 * XREFs of ?Cancel@CImageDownloadTaskGroup@@QAEJXZ @ 0x10206EFE
 * Callers:
 *     ?_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AAEXXZ @ 0x10207BB5 (-_ClearOutstandingDeferredPreFetchImageTaskGroup@CImageDownloader@@AAEXXZ.c)
 *     ?_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AAEXXZ @ 0x10207C00 (-_ClearOutstandingPreFetchImageTaskGroup@CImageDownloader@@AAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_CheckIfCancelled@CImageDownloadTaskGroup@@AAEJXZ @ 0x10207B59 (-_CheckIfCancelled@CImageDownloadTaskGroup@@AAEJXZ.c)
 */

int __thiscall CImageDownloadTaskGroup::Cancel(CImageDownloadTaskGroup *this)
{
  int v2; // edi
  unsigned int v3; // eax
  int v4; // edi
  unsigned int v6; // [esp+8h] [ebp-Ch] BYREF
  int v7; // [esp+Ch] [ebp-8h]
  int v8; // [esp+10h] [ebp-4h] BYREF

  v2 = CImageDownloadTaskGroup::_CheckIfCancelled(this);
  if ( v2 >= 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 9);
    *((_BYTE *)this + 40) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 20);
    if ( this != (CImageDownloadTaskGroup *)-36 )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 9);
    v2 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 7) + 12))(
           *(_DWORD *)(**((_DWORD **)this + 7) + 12),
           *((_DWORD *)this + 7),
           &v6);
    if ( v2 >= 0 )
    {
      v3 = 0;
      v7 = 0;
      do
      {
        if ( v3 >= v6 )
          break;
        v8 = 0;
        v4 = *((_DWORD *)this + 7);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
        v2 = (*(int (__thiscall **)(_DWORD, int, int, GUID *, int *))(*(_DWORD *)v4 + 16))(
               *(_DWORD *)(*(_DWORD *)v4 + 16),
               v4,
               v7,
               &_GUID_c93d97a6_1cb2_4b6e_96ca_27c871876044,
               &v8);
        if ( v2 >= 0 )
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 16))(*(_DWORD *)(*(_DWORD *)v8 + 16), v8);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
        v3 = ++v7;
      }
      while ( v2 >= 0 );
    }
  }
  return v2;
}
