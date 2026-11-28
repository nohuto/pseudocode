/*
 * XREFs of ?_ReconcileMonitors@CImmersiveMonitorManager@@AAEXXZ @ 0x100CE433
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@@Z @ 0x100CBA2B (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@@.c)
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z @ 0x100A9CF6 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z.c)
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AAEXQBU_DISPLAY_DEVICEW@@PBG_N@Z @ 0x100CE620 (-_ReconcileMonitor@CImmersiveMonitorManager@@AAEXQBU_DISPLAY_DEVICEW@@PBG_N@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?_NotifyDuplicateMonitor@CImmersiveMonitorManager@@AAEXXZ @ 0x102D8A80 (-_NotifyDuplicateMonitor@CImmersiveMonitorManager@@AAEXXZ.c)
 */

void __thiscall CImmersiveMonitorManager::_ReconcileMonitors(CImmersiveMonitorManager *this)
{
  _RTL_CRITICAL_SECTION *v2; // esi
  int v3; // ebx
  DWORD v4; // esi
  DWORD v5; // ebx
  WCHAR *DeviceID; // ebx
  bool v7; // zf
  size_t v8; // [esp+0h] [ebp-6CCh]
  size_t v9; // [esp+0h] [ebp-6CCh]
  int v10; // [esp+18h] [ebp-6B4h]
  _RTL_CRITICAL_SECTION *v11; // [esp+1Ch] [ebp-6B0h]
  DWORD iDevNum; // [esp+20h] [ebp-6ACh]
  bool v13; // [esp+24h] [ebp-6A8h]
  char v14; // [esp+2Bh] [ebp-6A1h]
  _DISPLAY_DEVICEW v15; // [esp+2Ch] [ebp-6A0h] BYREF
  _DISPLAY_DEVICEW DisplayDevice; // [esp+374h] [ebp-358h] BYREF
  int v17; // [esp+6C8h] [ebp-4h]

  v2 = this != 0 ? (_RTL_CRITICAL_SECTION *)((unsigned int)this + 88) : 0;
  v11 = v2;
  v3 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v2, v8);
  v10 = v3;
  v17 = 0;
  if ( v3 >= 0 )
  {
    LODWORD(v8) = 836;
    *((_DWORD *)this + 53) = 0;
    *((_DWORD *)this + 54) = 0;
    *((_DWORD *)this + 37) = 0x7FFFFFFF;
    DisplayDevice.cb = 840;
    memset(DisplayDevice.DeviceName, 0, v8);
    if ( EnumDisplayDevicesW(0, 0, &DisplayDevice, 0) )
    {
      v4 = 0;
      do
      {
        if ( (DisplayDevice.StateFlags & 1) != 0 && (DisplayDevice.StateFlags & 8) == 0 )
        {
          if ( (DisplayDevice.StateFlags & 0x4000000) != 0 )
            goto LABEL_26;
          LODWORD(v9) = 836;
          v14 = 0;
          v15.cb = 840;
          memset(v15.DeviceName, 0, v9);
          v5 = 0;
          iDevNum = 0;
          if ( !EnumDisplayDevicesW(DisplayDevice.DeviceName, 0, &v15, 1u) )
            goto LABEL_26;
          do
          {
            if ( (v15.StateFlags & 2) != 0 )
            {
              DeviceID = 0;
              if ( v15.DeviceID[0] )
              {
                DeviceID = v15.DeviceID;
              }
              else if ( EnumDisplayDevicesW(DisplayDevice.DeviceName, iDevNum, &v15, 0) )
              {
                DeviceID = v15.DeviceID;
                if ( !v15.DeviceID[0] )
                  DeviceID = v15.DeviceKey;
              }
              v13 = 0;
              if ( (v15.StateFlags & 1) != 0 )
              {
                v7 = v14 == 0;
                if ( v14 )
                {
                  CImmersiveMonitorManager::_NotifyDuplicateMonitor(this);
                  v7 = v14 == 0;
                }
                v14 = 1;
                v13 = v7;
              }
              CImmersiveMonitorManager::_ReconcileMonitor(this, &DisplayDevice, (const unsigned __int16 *)DeviceID, v13);
              v5 = iDevNum;
            }
            iDevNum = ++v5;
          }
          while ( EnumDisplayDevicesW(DisplayDevice.DeviceName, v5, &v15, 1u) );
          if ( !v14 )
LABEL_26:
            CImmersiveMonitorManager::_ReconcileMonitor(this, &DisplayDevice, 0, 1);
        }
        ++v4;
      }
      while ( EnumDisplayDevicesW(0, v4, &DisplayDevice, 0) );
      v2 = v11;
      v3 = v10;
    }
  }
  v17 = -1;
  if ( v3 >= 0 )
    LeaveCriticalSection(v2);
}
