/*
 * XREFs of ?CanAppFallbackWithoutNCB@@YG_NPAUIBackgroundTaskCapability@@PBG@Z @ 0x103E7CD8
 * Callers:
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AAEJPAVCSimpleAppList@@PAVElement@DirectUI@@@Z @ 0x102B1510 (-_InitializeContentionAppList@CLockScreenApplicationFlyout@@AAEJPAVCSimpleAppList@@PAVElement@Di.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IAEJPBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PA_N@Z @ 0x103E77D1 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IAEJPBGIW4.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

char __fastcall CanAppFallbackWithoutNCB(int a1, int a2)
{
  char v2; // bl
  int v4; // [esp+8h] [ebp-4h] BYREF

  v2 = 0;
  if ( (*(int (__thiscall **)(_DWORD, int, _DWORD, int, int, int *))(*(_DWORD *)a1 + 20))(
         *(_DWORD *)(*(_DWORD *)a1 + 20),
         a1,
         0,
         a2,
         -3,
         &v4) >= 0 )
    return v4 != 0;
  return v2;
}
