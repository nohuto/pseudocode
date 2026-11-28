/*
 * XREFs of ?put_NeighboringFilesQuery@CLauncherOptions@@UAGJPAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x69ACF9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QAE@XZ @ 0x69A1D5E5 (--1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QAE@XZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QAE?AVSyncLockExclusive@Details@234@XZ @ 0x69A6EB2C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QAE-AVSyncLockExclusive@Details@234@XZ.c)
 */

int __stdcall CLauncherOptions::put_NeighboringFilesQuery(
        RTL_SRWLOCK *this,
        struct Windows::Storage::Search::IStorageFileQueryResult *a2)
{
  PVOID Ptr; // eax
  RTL_SRWLOCK *v4; // [esp+8h] [ebp-8h] BYREF
  struct Windows::Storage::Search::IStorageFileQueryResult *v5; // [esp+Ch] [ebp-4h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 14, &v4);
  if ( this[21].Ptr != a2 )
  {
    v5 = a2;
    Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)&v5);
    Ptr = this[21].Ptr;
    this[21].Ptr = a2;
    if ( Ptr )
      (*(void (__thiscall **)(_DWORD, PVOID))(*(_DWORD *)Ptr + 8))(*(_DWORD *)(*(_DWORD *)Ptr + 8), Ptr);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(&v4);
  return 0;
}
