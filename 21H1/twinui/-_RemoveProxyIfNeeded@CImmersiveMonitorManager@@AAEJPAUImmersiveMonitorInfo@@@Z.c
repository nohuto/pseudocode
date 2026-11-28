/*
 * XREFs of ?_RemoveProxyIfNeeded@CImmersiveMonitorManager@@AAEJPAUImmersiveMonitorInfo@@@Z @ 0x100CEC09
 * Callers:
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AAEXQBU_DISPLAY_DEVICEW@@PBG_N@Z @ 0x100CE620 (-_ReconcileMonitor@CImmersiveMonitorManager@@AAEXQBU_DISPLAY_DEVICEW@@PBG_N@Z.c)
 *     ?s_ReconcileDisconnectedMonitors@CImmersiveMonitorManager@@CGHPAUImmersiveMonitorInfo@@PAX@Z @ 0x100CEB00 (-s_ReconcileDisconnectedMonitors@CImmersiveMonitorManager@@CGHPAUImmersiveMonitorInfo@@PAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall CImmersiveMonitorManager::_RemoveProxyIfNeeded(
        CImmersiveMonitorManager *this,
        struct ImmersiveMonitorInfo *a2)
{
  if ( *((_DWORD *)a2 + 3) && (!*((_BYTE *)a2 + 28) || !*((_BYTE *)a2 + 17)) )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)a2 + 3);
    *(_DWORD *)(*((_DWORD *)this + 57) + 4) = 0;
    *((_DWORD *)a2 + 6) |= 0x40u;
    *((_DWORD *)a2 + 5) |= 2u;
  }
  return 0;
}
