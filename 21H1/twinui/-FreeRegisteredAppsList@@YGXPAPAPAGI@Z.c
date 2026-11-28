/*
 * XREFs of ?FreeRegisteredAppsList@@YGXPAPAPAGI@Z @ 0x103E7DB8
 * Callers:
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AAEJPAVCSimpleAppList@@PAVElement@DirectUI@@@Z @ 0x102B1510 (-_InitializeContentionAppList@CLockScreenApplicationFlyout@@AAEJPAVCSimpleAppList@@PAVElement@Di.c)
 *     ?_AlarmSlotFull@CAddToLockScreenOperation@@AAEJPAHPAPAG@Z @ 0x102C499C (-_AlarmSlotFull@CAddToLockScreenOperation@@AAEJPAHPAPAG@Z.c)
 *     ?IsAlarmSlotFull@CLockScreenApplicationManagerBase@@UAGJPAH@Z @ 0x103E5710 (-IsAlarmSlotFull@CLockScreenApplicationManagerBase@@UAGJPAH@Z.c)
 *     ?IsLockScreenFull@CLockScreenApplicationManagerBase@@UAGJPBGPAH@Z @ 0x103E57E0 (-IsLockScreenFull@CLockScreenApplicationManagerBase@@UAGJPBGPAH@Z.c)
 *     ?ReRegisterApp@CLockScreenApplicationManagerBase@@UAGJPBG@Z @ 0x103E58C0 (-ReRegisterApp@CLockScreenApplicationManagerBase@@UAGJPBG@Z.c)
 *     ?RemoveAllForAppId@CLockScreenApplicationManagerBase@@UAGJPBG0@Z @ 0x103E5A10 (-RemoveAllForAppId@CLockScreenApplicationManagerBase@@UAGJPBG0@Z.c)
 *     ?SetAlarmApp@CLockScreenApplicationManagerBase@@UAGJPBG@Z @ 0x103E5AE0 (-SetAlarmApp@CLockScreenApplicationManagerBase@@UAGJPBG@Z.c)
 *     ?_FindAppAtOrder@CLockScreenApplicationManagerBase@@IAEJIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBGPAPAG@Z @ 0x103E6777 (-_FindAppAtOrder@CLockScreenApplicationManagerBase@@IAEJIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@.c)
 *     ?GetRegisteredNCBEntriesForType@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAUIBackgroundTaskCapability@@PAUILockScreenApplicationManager@@PBGIPAUREGISTERED_NCB_ENTRY@@PAI@Z @ 0x103E844D (-GetRegisteredNCBEntriesForType@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAUIBackgroundTaskCa.c)
 *     ?IsAvailablePositionForApp@@YG_NPBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAUILockScreenApplicationManager@@@Z @ 0x103E8CA5 (-IsAvailablePositionForApp@@YG_NPBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAUILockScreenApplic.c)
 *     ?_GetRegisteredAppsForPackageForType@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAUILockScreenApplicationManager@@PBGPAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x103E92E2 (-_GetRegisteredAppsForPackageForType@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAUILockScreenA.c)
 * Callees:
 *     _CoTaskMemFree@4 @ 0x10126CBA (_CoTaskMemFree@4.c)
 */

void __fastcall FreeRegisteredAppsList(void **a1, unsigned int a2)
{
  void **v2; // edi
  LPVOID *v3; // esi
  unsigned int v4; // ebx

  v2 = a1;
  if ( a1 )
  {
    v3 = (LPVOID *)*a1;
    if ( *a1 )
    {
      v4 = 0;
      if ( a2 )
      {
        do
          CoTaskMemFree(v3[v4++]);
        while ( v4 < a2 );
        v2 = a1;
      }
      CoTaskMemFree(v3);
      *v2 = 0;
    }
  }
}
