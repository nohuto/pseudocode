/*
 * XREFs of ?_HideHint@CEdgeUiManager@@AAEX_N@Z @ 0x100A1048
 * Callers:
 *     ?TaskbarRaised@CEdgeUiManager@@UAGJXZ @ 0x100A1030 (-TaskbarRaised@CEdgeUiManager@@UAGJXZ.c)
 *     ?DisplaySettingsChange@CEdgeUiManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x10232E60 (-DisplaySettingsChange@CEdgeUiManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHA.c)
 *     ?FullScreenVisibilityChanged@CEdgeUiManager@@UAGJH@Z @ 0x10232FB0 (-FullScreenVisibilityChanged@CEdgeUiManager@@UAGJH@Z.c)
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AAEJPAUIEdgeUiInput@@_N1UtagPOINT@@PA_N@Z @ 0x10234B5D (-_TryShowEdgeHint@CEdgeUiManager@@AAEJPAUIEdgeUiInput@@_N1UtagPOINT@@PA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CEdgeUiManager::_HideHint(CEdgeUiManager *this, int a2)
{
  char *v2; // edi
  int v3; // edx

  v2 = (char *)this + 288;
  v3 = *((_DWORD *)this + 72);
  if ( v3 )
  {
    (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v3 + 16))(*(_DWORD *)(*(_DWORD *)v3 + 16), v3, a2);
    Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease(v2);
  }
}
