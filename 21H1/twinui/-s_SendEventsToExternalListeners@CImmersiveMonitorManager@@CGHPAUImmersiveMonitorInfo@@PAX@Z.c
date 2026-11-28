/*
 * XREFs of ?s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CGHPAUImmersiveMonitorInfo@@PAX@Z @ 0x100CEC40
 * Callers:
 *     _DPA_EnumCallback@12 @ 0x100CE9D0 (_DPA_EnumCallback@12.c)
 *     ?_SetProxyHost@CImmersiveMonitorManager@@AAEJPAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x10111C7D (-_SetProxyHost@CImmersiveMonitorManager@@AAEJPAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z.c)
 * Callees:
 *     s_SendEventsToListeners @ 0x10111F32 (s_SendEventsToListeners.c)
 */

int __stdcall CImmersiveMonitorManager::s_SendEventsToExternalListeners(_DWORD *p, _BYTE *pData)
{
  if ( p[5] )
  {
    s_SendEventsToListeners(0, p[2], p[5], p[6], p[1], 0, 0);
    if ( (p[6] & 0x28) != 0 )
      pData[8] = 1;
  }
  return 1;
}
