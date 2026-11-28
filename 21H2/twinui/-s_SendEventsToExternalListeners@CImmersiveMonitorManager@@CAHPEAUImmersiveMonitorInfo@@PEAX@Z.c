/*
 * XREFs of ?s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180073770
 * Callers:
 *     ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x1800735C8 (-_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@.c)
 * Callees:
 *     s_SendEventsToListeners @ 0x180054FC8 (s_SendEventsToListeners.c)
 */

__int64 __fastcall CImmersiveMonitorManager::s_SendEventsToExternalListeners(_DWORD *p, RTL_SRWLOCK **pData)
{
  unsigned int v2; // r9d

  v2 = p[9];
  if ( v2 )
  {
    s_SendEventsToListeners(
      (unsigned int)(*pData)[36].Ptr,
      *pData + 37,
      0LL,
      *((int (__fastcall ****)(_QWORD, GUID *, __int64 *))p + 2),
      v2,
      p[10],
      p[2],
      0,
      0LL);
    if ( (p[10] & 0x28) != 0 )
      *((_BYTE *)pData + 12) = 1;
  }
  return 1LL;
}
