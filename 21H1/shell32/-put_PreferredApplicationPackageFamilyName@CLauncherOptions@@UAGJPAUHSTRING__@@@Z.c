/*
 * XREFs of ?put_PreferredApplicationPackageFamilyName@CLauncherOptions@@UAGJPAUHSTRING__@@@Z @ 0x69ACFA90
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QAE@XZ @ 0x69A1D5E5 (--1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QAE@XZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QAE?AVSyncLockExclusive@Details@234@XZ @ 0x69A6EB2C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QAE-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?_SetStringWithLengthLimitNoNulls@CLauncherOptions@@AAEJPAUHSTRING__@@IPAVString@Internal@Windows@@@Z @ 0x69ACEFD2 (-_SetStringWithLengthLimitNoNulls@CLauncherOptions@@AAEJPAUHSTRING__@@IPAVString@Internal@Window.c)
 */

int __stdcall CLauncherOptions::put_PreferredApplicationPackageFamilyName(CLauncherOptions *this, HSTRING string)
{
  CLauncherOptions *v2; // ecx
  int v3; // esi
  RTL_SRWLOCK *v5; // [esp+4h] [ebp-4h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 27, &v5);
  v3 = CLauncherOptions::_SetStringWithLengthLimitNoNulls(v2, string, 0x40u, (HSTRING *)this + 28);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(&v5);
  return v3;
}
