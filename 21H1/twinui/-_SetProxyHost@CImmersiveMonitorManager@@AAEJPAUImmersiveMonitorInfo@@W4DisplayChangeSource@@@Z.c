/*
 * XREFs of ?_SetProxyHost@CImmersiveMonitorManager@@AAEJPAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x10111C7D
 * Callers:
 *     ?_UpdateProxyHost@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@@Z @ 0x100CE3D2 (-_UpdateProxyHost@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CGHPAUImmersiveMonitorInfo@@PAX@Z @ 0x100CEC40 (-s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CGHPAUImmersiveMonitorInfo@@PAX@Z.c)
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EAGJW4DisplayChangeSource@@@Z @ 0x10111E10 (-SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EAGJW4DisplayChangeSource@@@Z.c)
 *     ?GetIdentityNoLock@CImmersiveProxyMonitor@@EAGJPAK@Z @ 0x101121E0 (-GetIdentityNoLock@CImmersiveProxyMonitor@@EAGJPAK@Z.c)
 *     ??0ImmersiveMonitorInfo@@QAE@PBGK_NQBUtagRECT@@K1W4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x10112209 (--0ImmersiveMonitorInfo@@QAE@PBGK_NQBUtagRECT@@K1W4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z.c)
 *     ?SetHost@ProxyMonitorInfo@@QAEJPAUImmersiveMonitorInfo@@W4DisplayChangeSource@@PAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1011227A (-SetHost@ProxyMonitorInfo@@QAEJPAUImmersiveMonitorInfo@@W4DisplayChangeSource@@PAW4IMMERSIVE_MON.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

int __thiscall CImmersiveMonitorManager::_SetProxyHost(_DWORD *this, int a2, int a3)
{
  CImmersiveProxyMonitor **v4; // ecx
  int v5; // esi
  CImmersiveProxyMonitor *v6; // ecx
  int (__stdcall *v7)(CImmersiveProxyMonitor *__hidden, unsigned int *); // esi
  int v8; // eax
  int *v9; // eax
  int v10; // edi
  _DWORD *v11; // edi
  int v12; // eax
  int v13; // ecx
  _DWORD *v14; // eax
  int v16; // eax
  int v17; // [esp+10h] [ebp-274h] BYREF
  int v18; // [esp+14h] [ebp-270h] BYREF
  _DWORD *pData; // [esp+18h] [ebp-26Ch] BYREF
  int v20; // [esp+1Ch] [ebp-268h]
  int v21; // [esp+20h] [ebp-264h]
  unsigned int v22; // [esp+24h] [ebp-260h] BYREF
  _DWORD *v23; // [esp+28h] [ebp-25Ch]
  _DWORD p[2]; // [esp+2Ch] [ebp-258h] BYREF
  int v25; // [esp+34h] [ebp-250h] BYREF
  int v26[147]; // [esp+38h] [ebp-24Ch] BYREF

  v23 = this;
  v4 = (CImmersiveProxyMonitor **)this[57];
  v5 = -2147024809;
  if ( v4 && *(_BYTE *)(a2 + 17) )
  {
    v6 = *v4;
    v7 = *(int (__stdcall **)(CImmersiveProxyMonitor *__hidden, unsigned int *))(*(_DWORD *)v6 + 64);
    v8 = v7 == CImmersiveProxyMonitor::GetIdentityNoLock
       ? CImmersiveProxyMonitor::GetIdentityNoLock(v6, &v22)
       : ((int (__thiscall *)(int (__stdcall *)(CImmersiveProxyMonitor *__hidden, unsigned int *), CImmersiveProxyMonitor *, unsigned int *))v7)(
           v7,
           v6,
           &v22);
    v5 = v8;
    if ( v8 >= 0 && v22 != *(_DWORD *)(a2 + 4) )
    {
      v9 = (int *)this[57];
      v10 = v9[1];
      if ( v10 )
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(v10 + 12));
        if ( *(_BYTE *)(v10 + 17) )
          SystemParametersInfoW(0xA3u, 1u, (PVOID)(v10 + 32), 0);
        v16 = *(_DWORD *)(v10 + 8);
        *(_DWORD *)(v10 + 24) |= 0x40u;
        *(_DWORD *)(v10 + 20) |= 2u;
        (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v16 + 124))(*(_DWORD *)(*(_DWORD *)v16 + 124), v16, a3);
        *(_DWORD *)(v10 + 24) = 0;
        *(_DWORD *)(v10 + 20) = 0;
        v11 = v23;
        v9 = (int *)v23[57];
      }
      else
      {
        v11 = v23;
      }
      Microsoft::WRL::ComPtr<IApplicationView>::operator=((int *)(a2 + 12), v9);
      v12 = ProxyMonitorInfo::SetHost(v11[57], a2, a3, &v17);
      v13 = *(_DWORD *)(a2 + 8);
      v5 = v12;
      *(_DWORD *)(a2 + 24) |= 0x40u;
      *(_DWORD *)(a2 + 20) |= 2u;
      v14 = *(_DWORD **)(*(_DWORD *)v13 + 124);
      v23 = v14;
      if ( v14 == (_DWORD *)CImmersiveMonitor::SendNotificationToConnectedObjectsNoLock )
        CImmersiveMonitor::SendNotificationToConnectedObjectsNoLock(v13, a3);
      else
        ((void (__thiscall *)(_DWORD *, int, int))v23)(v14, v13, a3);
      *(_DWORD *)(a2 + 24) = 0;
      *(_DWORD *)(a2 + 20) = 0;
      if ( v5 >= 0 )
      {
        v18 = 0;
        pData = 0;
        v20 = 0;
        v21 = 0;
        ImmersiveMonitorInfo::ImmersiveMonitorInfo(p, &pszDefault, 0, 0, &v18, 0, 1, 0);
        v26[146] = 0;
        Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v25, (int *)v11[57]);
        v21 = 0;
        v26[3] = v17;
        v20 = a3;
        v26[2] = 2;
        pData = v11;
        CImmersiveMonitorManager::s_SendEventsToExternalListeners(p, &pData);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v26);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v25);
      }
    }
  }
  return v5;
}
