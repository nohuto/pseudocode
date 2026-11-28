/*
 * XREFs of ?s_ReconcileDisconnectedMonitors@CImmersiveMonitorManager@@CGHPAUImmersiveMonitorInfo@@PAX@Z @ 0x100CEB00
 * Callers:
 *     _DPA_EnumCallback@12 @ 0x100CE9D0 (_DPA_EnumCallback@12.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_RemoveProxyIfNeeded@CImmersiveMonitorManager@@AAEJPAUImmersiveMonitorInfo@@@Z @ 0x100CEC09 (-_RemoveProxyIfNeeded@CImmersiveMonitorManager@@AAEJPAUImmersiveMonitorInfo@@@Z.c)
 */

int __stdcall CImmersiveMonitorManager::s_ReconcileDisconnectedMonitors(_DWORD *p, CImmersiveMonitorManager *pData)
{
  int v3; // eax

  if ( !*((_BYTE *)p + 16) && *((_BYTE *)p + 17) )
  {
    v3 = p[2];
    *p = 0;
    p[5] |= 2u;
    p[6] |= 0x20u;
    *((_BYTE *)p + 17) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 136))(*(_DWORD *)(*(_DWORD *)v3 + 136), v3);
  }
  CImmersiveMonitorManager::_RemoveProxyIfNeeded(pData, (struct ImmersiveMonitorInfo *)p);
  return 1;
}
