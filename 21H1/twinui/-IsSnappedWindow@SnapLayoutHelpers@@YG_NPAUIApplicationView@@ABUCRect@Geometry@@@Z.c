/*
 * XREFs of ?IsSnappedWindow@SnapLayoutHelpers@@YG_NPAUIApplicationView@@ABUCRect@Geometry@@@Z @ 0x1038C5A6
 * Callers:
 *     ?GetOnscreenViewsForMonitor@CShellSnapComponent@@UAGJPAUIImmersiveMonitor@@PAUIObjectArray@@PAPAU3@@Z @ 0x10385DA0 (-GetOnscreenViewsForMonitor@CShellSnapComponent@@UAGJPAUIImmersiveMonitor@@PAUIObjectArray@@PAPA.c)
 *     ?TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UAGJPAUIApplicationView@@@Z @ 0x10388460 (-TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UAGJPAUIApplica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YGPAUHWND__@@PAUIApplicationView@@@Z @ 0x100BA006 (-GetWindowForView@ApplicationViewHelpers@@YGPAUHWND__@@PAUIApplicationView@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?DetermineSnapRegionForView@SnapLayoutHelpers@@YG?AW4SnapRegion@@PAUIApplicationView@@@Z @ 0x1038BA20 (-DetermineSnapRegionForView@SnapLayoutHelpers@@YG-AW4SnapRegion@@PAUIApplicationView@@@Z.c)
 *     ?IsValidSnapRegion@SnapLayoutHelpers@@YG_NW4SnapRegion@@@Z @ 0x1038C852 (-IsValidSnapRegion@SnapLayoutHelpers@@YG_NW4SnapRegion@@@Z.c)
 */

char __thiscall SnapLayoutHelpers::IsSnappedWindow(_DWORD **ecx0)
{
  char v2; // bl
  int WindowForView; // eax
  int v4; // eax
  int v6; // [esp+Ch] [ebp-Ch] BYREF
  int v7; // [esp+10h] [ebp-8h] BYREF
  int v8; // [esp+14h] [ebp-4h] BYREF

  v2 = 0;
  v8 = 0;
  if ( ((int (__thiscall *)(_DWORD, _DWORD **, int *))(*ecx0)[11])((*ecx0)[11], ecx0, &v7) >= 0 )
  {
    if ( v7 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
      if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))(*ecx0)[13])(
             (*ecx0)[13],
             ecx0,
             &_GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2,
             &v8) >= 0
        && (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v8 + 16))(*(_DWORD *)(*(_DWORD *)v8 + 16), v8, &v6) >= 0
        && (v6 == 2 || v6 == 4) )
      {
        WindowForView = ApplicationViewHelpers::GetWindowForView(ecx0);
        if ( IsWindowArranged(WindowForView) )
        {
          v4 = SnapLayoutHelpers::DetermineSnapRegionForView(ecx0);
          if ( (unsigned __int8)SnapLayoutHelpers::IsValidSnapRegion(v4) )
            v2 = 1;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  return v2;
}
