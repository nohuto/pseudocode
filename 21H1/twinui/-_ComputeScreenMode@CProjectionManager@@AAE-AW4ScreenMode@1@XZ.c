/*
 * XREFs of ?_ComputeScreenMode@CProjectionManager@@AAE?AW4ScreenMode@1@XZ @ 0x1011BD72
 * Callers:
 *     ?PerformDelayedInitialization@CProjectionManager@@UAGJXZ @ 0x1011BC50 (-PerformDelayedInitialization@CProjectionManager@@UAGJXZ.c)
 *     ?_OnMonitorLayoutChange@CProjectionManager@@AAEXXZ @ 0x103443DD (-_OnMonitorLayoutChange@CProjectionManager@@AAEXXZ.c)
 * Callees:
 *     ?GetConnectedCount@CImmersiveMonitorManager@@EAGJPAI@Z @ 0x100C1910 (-GetConnectedCount@CImmersiveMonitorManager@@EAGJPAI@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$TraceDbgMsg@AAY0EC@$$CBGABW4DISPLAYCONFIG_TOPOLOGY_ID@@@ProjectionManagerTelemetry@@SGXAAY0EC@$$CBGABW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x1011BDD4 (--$TraceDbgMsg@AAY0EC@$$CBGABW4DISPLAYCONFIG_TOPOLOGY_ID@@@ProjectionManagerTelemetry@@SGXAAY0EC.c)
 *     ?CcdGetDisplayProjectionMode@@YG?AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ @ 0x1011BE16 (-CcdGetDisplayProjectionMode@@YG-AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ.c)
 *     ??$TraceDbgMsg@AAY0DM@$$CBGAAI@ProjectionManagerTelemetry@@SGXAAY0DM@$$CBGAAI@Z @ 0x1033F24F (--$TraceDbgMsg@AAY0DM@$$CBGAAI@ProjectionManagerTelemetry@@SGXAAY0DM@$$CBGAAI@Z.c)
 */

int __thiscall CProjectionManager::_ComputeScreenMode(_DWORD *this)
{
  CImmersiveMonitorManager *v1; // ecx
  int v2; // esi
  int (__stdcall *v3)(CImmersiveMonitorManager *, unsigned int *); // edi
  enum DISPLAYCONFIG_TOPOLOGY_ID DisplayProjectionMode; // [esp+8h] [ebp-8h]
  unsigned int v7; // [esp+Ch] [ebp-4h] BYREF

  v1 = (CImmersiveMonitorManager *)this[36];
  v2 = 1;
  v7 = 1;
  v3 = *(int (__stdcall **)(CImmersiveMonitorManager *, unsigned int *))(*(_DWORD *)v1 + 16);
  if ( v3 == CImmersiveMonitorManager::GetConnectedCount )
    CImmersiveMonitorManager::GetConnectedCount(v1, &v7);
  else
    ((void (__thiscall *)(int (__stdcall *)(CImmersiveMonitorManager *, unsigned int *), CImmersiveMonitorManager *, unsigned int *))v3)(
      v3,
      v1,
      &v7);
  if ( v7 > 1 )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[60],unsigned int &>();
    return 3;
  }
  DisplayProjectionMode = CcdGetDisplayProjectionMode();
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[66],enum DISPLAYCONFIG_TOPOLOGY_ID const &>();
  if ( DisplayProjectionMode == DISPLAYCONFIG_TOPOLOGY_CLONE )
    return 2;
  return v2;
}
