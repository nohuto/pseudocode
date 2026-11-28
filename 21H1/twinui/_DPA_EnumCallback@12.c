/*
 * XREFs of _DPA_EnumCallback@12 @ 0x100CE9D0
 * Callers:
 *     ?QueryService@CImmersiveMonitorManager@@EAGJPAUHMONITOR__@@ABU_GUID@@1PAPAX@Z @ 0x100A3630 (-QueryService@CImmersiveMonitorManager@@EAGJPAUHMONITOR__@@ABU_GUID@@1PAPAX@Z.c)
 *     ?QueryServiceFromWindow@CImmersiveMonitorManager@@EAGJPAUHWND__@@ABU_GUID@@1PAPAX@Z @ 0x100A4A70 (-QueryServiceFromWindow@CImmersiveMonitorManager@@EAGJPAUHWND__@@ABU_GUID@@1PAPAX@Z.c)
 *     ?s_EnumMonitorsProc@CImmersiveMonitorManager@@CGHPAUHMONITOR__@@PAUHDC__@@PAUtagRECT@@J@Z @ 0x100ADA10 (-s_EnumMonitorsProc@CImmersiveMonitorManager@@CGHPAUHMONITOR__@@PAUHDC__@@PAUtagRECT@@J@Z.c)
 *     ?GetFromHandle@CImmersiveMonitorManager@@EAGJPAUHMONITOR__@@PAPAUIImmersiveMonitor@@@Z @ 0x100BA290 (-GetFromHandle@CImmersiveMonitorManager@@EAGJPAUHMONITOR__@@PAPAUIImmersiveMonitor@@@Z.c)
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@@Z @ 0x100CBA2B (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@@.c)
 *     ?_UpdateProxyHost@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@@Z @ 0x100CE3D2 (-_UpdateProxyHost@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@@Z.c)
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AAEXQBU_DISPLAY_DEVICEW@@PBG_N@Z @ 0x100CE620 (-_ReconcileMonitor@CImmersiveMonitorManager@@AAEXQBU_DISPLAY_DEVICEW@@PBG_N@Z.c)
 *     ?GetNextImmersiveMonitor@CImmersiveMonitorManager@@EAGJW4IMMERSIVE_MONITOR_MOVE_DIRECTION@@PAUIImmersiveMonitor@@PAPAU3@@Z @ 0x102D7890 (-GetNextImmersiveMonitor@CImmersiveMonitorManager@@EAGJW4IMMERSIVE_MONITOR_MOVE_DIRECTION@@PAUII.c)
 *     ?_FindImmersiveMonitor@CImmersiveMonitorManager@@AAEJW4FindMonitorHow@1@QAXABU_GUID@@PAPAX@Z @ 0x102D8A23 (-_FindImmersiveMonitor@CImmersiveMonitorManager@@AAEJW4FindMonitorHow@1@QAXABU_GUID@@PAPAX@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x103D79F0 (_DPA_DestroyCallback@12.c)
 *     ?Destroy@?$CDPA_Base@UtagRGBQUAD@@V?$CTContainer_PolicyUnOwned@UtagRGBQUAD@@@@@@QAEHXZ @ 0x103EBE3B (-Destroy@-$CDPA_Base@UtagRGBQUAD@@V-$CTContainer_PolicyUnOwned@UtagRGBQUAD@@@@@@QAEHXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?s_ReconcileDisconnectedMonitors@CImmersiveMonitorManager@@CGHPAUImmersiveMonitorInfo@@PAX@Z @ 0x100CEB00 (-s_ReconcileDisconnectedMonitors@CImmersiveMonitorManager@@CGHPAUImmersiveMonitorInfo@@PAX@Z.c)
 *     ?s_SetupMonitorsForReconciliation@CImmersiveMonitorManager@@CGHPAUImmersiveMonitorInfo@@PAX@Z @ 0x100CEB30 (-s_SetupMonitorsForReconciliation@CImmersiveMonitorManager@@CGHPAUImmersiveMonitorInfo@@PAX@Z.c)
 *     ?s_UpdateHMonitorCallback@CImmersiveMonitorManager@@CGHPAUImmersiveMonitorInfo@@PAX@Z @ 0x100CEB60 (-s_UpdateHMonitorCallback@CImmersiveMonitorManager@@CGHPAUImmersiveMonitorInfo@@PAX@Z.c)
 *     ?s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CGHPAUImmersiveMonitorInfo@@PAX@Z @ 0x100CEC40 (-s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CGHPAUImmersiveMonitorInfo@@PAX@Z.c)
 *     ?s_SendEventsToMonitorConnectedObjects@CImmersiveMonitorManager@@CGHPAUImmersiveMonitorInfo@@PAX@Z @ 0x100CEC90 (-s_SendEventsToMonitorConnectedObjects@CImmersiveMonitorManager@@CGHPAUImmersiveMonitorInfo@@PAX.c)
 */

void __stdcall DPA_EnumCallback(HDPA hdpa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  int v3; // ecx
  void *v4; // ecx
  int v5; // eax
  int v6; // edx
  int updated; // eax
  int v8; // eax
  int v9; // eax
  int v10; // ecx
  int v11; // eax
  int v12; // [esp+8h] [ebp-8h]
  _DWORD *v13; // [esp+Ch] [ebp-4h]

  if ( hdpa )
  {
    if ( pfnCB )
    {
      v3 = 0;
      v12 = 0;
      if ( *(int *)hdpa > 0 )
      {
        while ( 1 )
        {
          v4 = *(void **)(*((_DWORD *)hdpa + 1) + 4 * v3);
          v13 = v4;
          if ( (char *)pfnCB == (char *)CImmersiveMonitorManager::s_FindMonitorCallback )
          {
            v5 = *((_DWORD *)pData + 1);
            v6 = 1;
            if ( !v5 )
            {
              if ( *((_DWORD *)pData + 2) != *(_DWORD *)v4 )
                goto LABEL_9;
              goto LABEL_7;
            }
            v8 = v5 - 1;
            if ( v8 )
            {
              v9 = v8 - 1;
              if ( !v9 )
              {
                if ( !*((_BYTE *)v4 + 17) || !*((_BYTE *)v4 + 28) )
                  goto LABEL_9;
                goto LABEL_7;
              }
              if ( v9 == 1 )
              {
                if ( CompareStringOrdinal(*((LPCWCH *)pData + 2), -1, (LPCWCH)v4 + 36, -1, 1) == 2 )
                {
                  v4 = v13;
LABEL_7:
                  v6 = 0;
LABEL_8:
                  *(_DWORD *)pData = v4;
                  goto LABEL_9;
                }
                v6 = 1;
              }
            }
            else
            {
              v10 = **((_DWORD **)pData + 2);
              v11 = v13[1];
              v6 = v10 != v11;
              if ( v10 == v11 )
              {
                v4 = v13;
                goto LABEL_8;
              }
            }
          }
          else
          {
            if ( pfnCB == CImmersiveMonitorManager::s_UpdateHMonitorCallback )
            {
              updated = CImmersiveMonitorManager::s_UpdateHMonitorCallback(v4, pData);
LABEL_20:
              v6 = updated;
              goto LABEL_9;
            }
            if ( pfnCB == CImmersiveMonitorManager::s_SetupMonitorsForReconciliation )
            {
              v6 = CImmersiveMonitorManager::s_SetupMonitorsForReconciliation(v4, pData);
            }
            else if ( pfnCB == CImmersiveMonitorManager::s_ReconcileDisconnectedMonitors )
            {
              v6 = CImmersiveMonitorManager::s_ReconcileDisconnectedMonitors(v4, pData);
            }
            else
            {
              if ( pfnCB != CImmersiveMonitorManager::s_SendEventsToMonitorConnectedObjects )
              {
                if ( pfnCB == CImmersiveMonitorManager::s_SendEventsToExternalListeners )
                {
                  v6 = CImmersiveMonitorManager::s_SendEventsToExternalListeners(v4, pData);
                  goto LABEL_9;
                }
                updated = ((int (__thiscall *)(PFNDAENUMCALLBACK, void *, void *))pfnCB)(pfnCB, v4, pData);
                goto LABEL_20;
              }
              v6 = CImmersiveMonitorManager::s_SendEventsToMonitorConnectedObjects(v4, pData);
            }
          }
LABEL_9:
          if ( v6 )
          {
            v3 = v12 + 1;
            v12 = v3;
            if ( v3 < *(_DWORD *)hdpa )
              continue;
          }
          return;
        }
      }
    }
  }
}
