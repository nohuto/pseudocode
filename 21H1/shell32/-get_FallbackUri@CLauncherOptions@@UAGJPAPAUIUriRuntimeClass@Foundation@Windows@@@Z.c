/*
 * XREFs of ?get_FallbackUri@CLauncherOptions@@UAGJPAPAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x69ACF6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     ??1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QAE@XZ @ 0x69A1D5FC (--1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QAE@XZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QAE?AVSyncLockShared@Details@234@XZ @ 0x69ACBB56 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QAE-AVSyncLockShared@Details@234@XZ.c)
 */

int __stdcall CLauncherOptions::get_FallbackUri(
        CLauncherOptions *this,
        struct Windows::Foundation::IUriRuntimeClass **a2)
{
  RTL_SRWLOCK *v3; // [esp+8h] [ebp-4h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK *)this + 27, &v3);
  *a2 = 0;
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)this + 33);
  *a2 = (struct Windows::Foundation::IUriRuntimeClass *)*((_DWORD *)this + 33);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared(&v3);
  return 0;
}
