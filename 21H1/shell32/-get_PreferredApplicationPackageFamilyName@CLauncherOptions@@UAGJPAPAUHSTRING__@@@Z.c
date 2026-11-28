/*
 * XREFs of ?get_PreferredApplicationPackageFamilyName@CLauncherOptions@@UAGJPAPAUHSTRING__@@@Z @ 0x69ACF7A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QAE@XZ @ 0x69A1D5FC (--1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QAE@XZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QAE?AVSyncLockShared@Details@234@XZ @ 0x69ACBB56 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QAE-AVSyncLockShared@Details@234@XZ.c)
 */

HRESULT __stdcall CLauncherOptions::get_PreferredApplicationPackageFamilyName(
        CLauncherOptions *this,
        HSTRING *newString)
{
  HRESULT v2; // esi
  RTL_SRWLOCK *v4; // [esp+4h] [ebp-4h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK *)this + 27, &v4);
  v2 = WindowsDuplicateString(*((HSTRING *)this + 28), newString);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared(&v4);
  return v2;
}
