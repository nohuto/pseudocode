/*
 * XREFs of ?FreeRegisteredNCBEntries@@YGXPAPAUREGISTERED_NCB_ENTRY@@I@Z @ 0x103E7DF9
 * Callers:
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AAEJPAVCSimpleAppList@@PAVElement@DirectUI@@@Z @ 0x102B1510 (-_InitializeContentionAppList@CLockScreenApplicationFlyout@@AAEJPAVCSimpleAppList@@PAVElement@Di.c)
 *     ?Release@CAppListHelper@@QAEKXZ @ 0x102B2519 (-Release@CAppListHelper@@QAEKXZ.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IAEJPBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PA_N@Z @ 0x103E77D1 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IAEJPBGIW4.c)
 *     ?GetRegisteredNCBEntries@@YGJPAUIBackgroundTaskCapability@@PAUILockScreenApplicationManager@@PBGPAPAUREGISTERED_NCB_ENTRY@@PAI@Z @ 0x103E8395 (-GetRegisteredNCBEntries@@YGJPAUIBackgroundTaskCapability@@PAUILockScreenApplicationManager@@PBG.c)
 *     ?IsNCBAvailableForApp@@YG_NPBG0@Z @ 0x103E8D1C (-IsNCBAvailableForApp@@YG_NPBG0@Z.c)
 * Callees:
 *     _CoTaskMemFree@4 @ 0x10126CBA (_CoTaskMemFree@4.c)
 */

void __fastcall FreeRegisteredNCBEntries(void **a1, int a2)
{
  void **v2; // edi
  int v3; // ebx
  void *v4; // esi
  LPVOID *v5; // edi

  v2 = a1;
  v3 = a2;
  if ( a1 )
  {
    v4 = *a1;
    if ( *a1 )
    {
      if ( a2 )
      {
        v5 = (LPVOID *)*a1;
        do
        {
          CoTaskMemFree(*v5);
          v5 += 5;
          --v3;
        }
        while ( v3 );
        v2 = a1;
      }
      CoTaskMemFree(v4);
      *v2 = 0;
    }
  }
}
