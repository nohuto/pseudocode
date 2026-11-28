/*
 * XREFs of ?_FindImmersiveMonitor@CImmersiveMonitorManager@@AAEJW4FindMonitorHow@1@QAXABU_GUID@@PAPAX@Z @ 0x102D8A23
 * Callers:
 *     ?GetFromIdentity@CImmersiveMonitorManager@@EAGJKPAPAUIImmersiveMonitor@@@Z @ 0x102D7800 (-GetFromIdentity@CImmersiveMonitorManager@@EAGJKPAPAUIImmersiveMonitor@@@Z.c)
 *     ?GetNextImmersiveMonitor@CImmersiveMonitorManager@@EAGJW4IMMERSIVE_MONITOR_MOVE_DIRECTION@@PAUIImmersiveMonitor@@PAPAU3@@Z @ 0x102D7890 (-GetNextImmersiveMonitor@CImmersiveMonitorManager@@EAGJW4IMMERSIVE_MONITOR_MOVE_DIRECTION@@PAUII.c)
 *     ?QueryServiceByIdentity@CImmersiveMonitorManager@@EAGJKABU_GUID@@0PAPAX@Z @ 0x102D7F10 (-QueryServiceByIdentity@CImmersiveMonitorManager@@EAGJKABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _DPA_EnumCallback@12 @ 0x100CE9D0 (_DPA_EnumCallback@12.c)
 */

int __thiscall CImmersiveMonitorManager::_FindImmersiveMonitor(HDPA *this, int a2, int a3, int a4, _DWORD *a5)
{
  _DWORD pData[3]; // [esp+4h] [ebp-Ch] BYREF

  pData[0] = 0;
  pData[1] = a2;
  pData[2] = a3;
  *a5 = 0;
  g_pfn_DPA_EnumCallback(this[32], (PFNDAENUMCALLBACK)CImmersiveMonitorManager::s_FindMonitorCallback, pData);
  if ( pData[0] )
    return (***(int (__thiscall ****)(_DWORD, _DWORD, int, _DWORD *))(pData[0] + 8))(
             ***(_DWORD ***)(pData[0] + 8),
             *(_DWORD *)(pData[0] + 8),
             a4,
             a5);
  else
    return -2147023728;
}
