/*
 * XREFs of ?DisplaySettingsChange@CProjectionManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x10340340
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$TraceDbgMsg@AAY0CO@$$CBGAAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@ProjectionManagerTelemetry@@SGXAAY0CO@$$CBGAAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1033F171 (--$TraceDbgMsg@AAY0CO@$$CBGAAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@ProjectionManagerTelemet.c)
 *     ??$TraceDbgMsg@AAY0EJ@$$CBG@ProjectionManagerTelemetry@@SGXAAY0EJ@$$CBG@Z @ 0x1033F473 (--$TraceDbgMsg@AAY0EJ@$$CBG@ProjectionManagerTelemetry@@SGXAAY0EJ@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AAY0FJ@$$CBG@ProjectionManagerTelemetry@@SGXAAY0FJ@$$CBG@Z @ 0x1033F71A (--$TraceDbgMsg@AAY0FJ@$$CBG@ProjectionManagerTelemetry@@SGXAAY0FJ@$$CBG@Z.c)
 *     ?FindProjectedViewOnMonitor@CProjectingAppList@@QAEJPAUIImmersiveMonitor@@PAPAUIImmersiveApplication@@@Z @ 0x1034081B (-FindProjectedViewOnMonitor@CProjectingAppList@@QAEJPAUIImmersiveMonitor@@PAPAUIImmersiveApplica.c)
 *     ?Remove@CProjectingAppList@@QAEJPAUIImmersiveApplication@@@Z @ 0x10341113 (-Remove@CProjectingAppList@@QAEJPAUIImmersiveApplication@@@Z.c)
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AAEXXZ @ 0x103443DD (-_OnMonitorLayoutChange@CProjectionManager@@AAEXXZ.c)
 */

int __thiscall CProjectionManager::DisplaySettingsChange(void *this, _DWORD *a2, struct IImmersiveMonitor *a3, char a4)
{
  void (__thiscall *v4)(_DWORD, _DWORD, struct IImmersiveApplication *, _DWORD); // ecx
  int v6; // [esp+4h] [ebp-8h] BYREF
  struct IImmersiveApplication *i; // [esp+8h] [ebp-4h] BYREF

  if ( a2[16] )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[46],enum IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS &>(
      (int)this,
      &a4);
    CProjectionManager::_OnMonitorLayoutChange((CProjectionManager *)(a2 - 18));
    if ( (a4 & 0x20) != 0
      && (*(int (__thiscall **)(_DWORD, struct IImmersiveMonitor *, int *))(*(_DWORD *)a3 + 24))(
           *(_DWORD *)(*(_DWORD *)a3 + 24),
           a3,
           &v6) >= 0
      && !v6 )
    {
      ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[73]>();
      for ( i = 0; ; v4(v4, a2[19], i, 0) )
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&i);
        if ( CProjectingAppList::FindProjectedViewOnMonitor((CProjectingAppList *)(a2 + 8), a3, &i) < 0 )
          break;
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[89]>();
        CProjectingAppList::Remove((CProjectingAppList *)(a2 + 8), i);
        v4 = *(void (__thiscall **)(_DWORD, _DWORD, struct IImmersiveApplication *, _DWORD))(*(_DWORD *)a2[19] + 28);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&i);
    }
  }
  return 0;
}
