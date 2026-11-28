/*
 * XREFs of ?_UpdateProxyHost@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@@Z @ 0x100CE3D2
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@@Z @ 0x100CBA2B (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@@.c)
 * Callees:
 *     _DPA_EnumCallback@12 @ 0x100CE9D0 (_DPA_EnumCallback@12.c)
 *     ?_SetProxyHost@CImmersiveMonitorManager@@AAEJPAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x10111C7D (-_SetProxyHost@CImmersiveMonitorManager@@AAEJPAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z.c)
 */

int __thiscall CImmersiveMonitorManager::_UpdateProxyHost(_DWORD *this, int a2)
{
  int v3; // esi
  struct _DPA *v5; // [esp-Ch] [ebp-20h]
  _DWORD pData[3]; // [esp+8h] [ebp-Ch] BYREF

  v3 = 0;
  if ( !*(_DWORD *)(this[57] + 4) )
  {
    if ( this[53] )
    {
      pData[0] = 0;
      v5 = (struct _DPA *)this[32];
      pData[1] = 2;
      pData[2] = 0;
      g_pfn_DPA_EnumCallback(v5, (PFNDAENUMCALLBACK)CImmersiveMonitorManager::s_FindMonitorCallback, pData);
      if ( pData[0] )
        return CImmersiveMonitorManager::_SetProxyHost(this, pData[0], a2);
    }
  }
  return v3;
}
