/*
 * XREFs of ?GetRegisteredAppsForPackage@@YGJPAUILockScreenApplicationManager@@PBGPAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x103E8362
 * Callers:
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AAEJPAUHWND__@@ABUtagRECT@@ABW4LSAM_DOCK_LOCATION@@PBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x102B0949 (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AAEJPAUHWND__@@ABUtagRECT@@ABW4LSA.c)
 * Callees:
 *     ?_GetRegisteredAppsForPackageForType@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAUILockScreenApplicationManager@@PBGPAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x103E92E2 (-_GetRegisteredAppsForPackageForType@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAUILockScreenA.c)
 */

int __userpurge GetRegisteredAppsForPackage@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct ILockScreenApplicationManager *a3,
        const unsigned __int16 *a4,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a5)
{
  int result; // eax

  result = _GetRegisteredAppsForPackageForType(1, a2, a1, a3);
  if ( result >= 0 )
    return _GetRegisteredAppsForPackageForType(2, a2, a1, a3);
  return result;
}
