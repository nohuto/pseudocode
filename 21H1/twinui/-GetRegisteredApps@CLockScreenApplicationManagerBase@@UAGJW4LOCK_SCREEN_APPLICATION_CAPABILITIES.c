/*
 * XREFs of ?GetRegisteredApps@CLockScreenApplicationManagerBase@@UAGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBGHPAPAPAG2PAI@Z @ 0x103E5660
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRegisteredLockscreenApps@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG_NPAPAPAG3PAI@Z @ 0x103E955D (-GetRegisteredLockscreenApps@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG_NPAPAPAG3PAI@Z.c)
 */

int __stdcall CLockScreenApplicationManagerBase::GetRegisteredApps(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7)
{
  return GetRegisteredLockscreenApps(a2, a3, a4 != 0, a5, a6, a7);
}
