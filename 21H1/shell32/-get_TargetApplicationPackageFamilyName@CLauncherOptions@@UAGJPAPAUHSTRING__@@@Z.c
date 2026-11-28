/*
 * XREFs of ?get_TargetApplicationPackageFamilyName@CLauncherOptions@@UAGJPAPAUHSTRING__@@@Z @ 0x69ACF810
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QAE@XZ @ 0x69A1D5FC (--1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QAE@XZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QAE?AVSyncLockShared@Details@234@XZ @ 0x69ACBB56 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QAE-AVSyncLockShared@Details@234@XZ.c)
 */

HRESULT __stdcall CLauncherOptions::get_TargetApplicationPackageFamilyName(CLauncherOptions *this, HSTRING *newString)
{
  HRESULT v2; // esi
  RTL_SRWLOCK *v4; // [esp+4h] [ebp-4h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK *)this + 14, &v4);
  v2 = WindowsDuplicateString(*((HSTRING *)this + 16), newString);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared(&v4);
  return v2;
}
