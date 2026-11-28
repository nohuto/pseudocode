/*
 * XREFs of ?_EventProc@CMountPoint@@CGKPAX@Z @ 0x69978110
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     ?_VolumeMountingEvent@CMountPoint@@CGJPBGK@Z @ 0x6997524B (-_VolumeMountingEvent@CMountPoint@@CGJPBGK@Z.c)
 *     ?_CloseAutoplayPrompt@@YGXPBG@Z @ 0x69975517 (-_CloseAutoplayPrompt@@YGXPBG@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CGJHPAUtagVOLUMEINFO2@@@Z @ 0x69975C68 (-_VolumeAddedOrUpdated@CMountPoint@@CGJHPAUtagVOLUMEINFO2@@@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@@Z @ 0x69978229 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IP.c)
 *     ?NotifyDeviceUpdateLocations@CMountPoint@@KGJJ@Z @ 0x6997826F (-NotifyDeviceUpdateLocations@CMountPoint@@KGJJ@Z.c)
 *     ?_InvokeDeviceNotificationCallbacks@CMountPoint@@CGJPBUtagHWDEVICEINFO@@K@Z @ 0x6997B4EC (-_InvokeDeviceNotificationCallbacks@CMountPoint@@CGJPBUtagHWDEVICEINFO@@K@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_MountPointAdded@CMountPoint@@CGJPBG0@Z @ 0x69C2230E (-_MountPointAdded@CMountPoint@@CGJPBG0@Z.c)
 *     ?_MountPointRemoved@CMountPoint@@CGJPBG@Z @ 0x69C22512 (-_MountPointRemoved@CMountPoint@@CGJPBG@Z.c)
 *     ?_NotifyBackgroundFormat@CMountPoint@@CGJPBG@Z @ 0x69C225B2 (-_NotifyBackgroundFormat@CMountPoint@@CGJPBG@Z.c)
 *     ?_NotifyPreparingEject@CMountPoint@@CGJPBG@Z @ 0x69C22729 (-_NotifyPreparingEject@CMountPoint@@CGJPBG@Z.c)
 *     ?_VolumeRemoved@CMountPoint@@CGJPBG@Z @ 0x69C228F2 (-_VolumeRemoved@CMountPoint@@CGJPBG@Z.c)
 */

DWORD __thiscall CMountPoint::_EventProc(void *this, LPVOID lpAddress)
{
  _DWORD *v2; // ecx
  unsigned int v3; // eax
  int v4; // ecx
  const unsigned __int16 *v6; // [esp+0h] [ebp-28h]
  const unsigned __int16 *v7; // [esp+4h] [ebp-24h]
  int v8; // [esp+Ch] [ebp-1Ch] BYREF
  _BYTE v9[20]; // [esp+10h] [ebp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)Shell32_MountPoint_SHHardwareEvent_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  v2 = (_DWORD *)*((_DWORD *)FileExplorerLogging::Instance() + 1);
  if ( *v2 > 5u )
  {
    v8 = *((_DWORD *)lpAddress + 1);
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (int)v2,
      (int)dword_69870CE0,
      (int)v2,
      (int)v2,
      (int)&v8);
  }
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 676) )
  {
    v3 = *((_DWORD *)lpAddress + 1);
    if ( v3 == 256 )
      goto LABEL_18;
    if ( v3 <= 0x100 )
    {
      if ( v3 )
      {
        if ( v3 > 2 )
        {
          switch ( v3 )
          {
            case 4u:
              CMountPoint::_VolumeRemoved(v6);
              break;
            case 8u:
              CMountPoint::_MountPointAdded(v6, v7);
              break;
            case 0x10u:
              CMountPoint::_MountPointRemoved(v6);
              break;
          }
        }
        else
        {
          CMountPoint::_VolumeAddedOrUpdated((struct tagVOLUMEINFO2 *)(v3 == 1));
        }
      }
      goto LABEL_11;
    }
    switch ( v3 )
    {
      case 0x200u:
LABEL_18:
        CMountPoint::_VolumeMountingEvent((int)lpAddress + 12, *((_DWORD *)lpAddress + 1));
        CMountPoint::NotifyDeviceUpdateLocations((int)v6);
        break;
      case 0x800u:
        CMountPoint::_NotifyPreparingEject(v6);
        break;
      case 0x1000u:
        CMountPoint::_NotifyBackgroundFormat(v6);
        break;
    }
  }
LABEL_11:
  if ( *((_DWORD *)lpAddress + 1) == 32 || *((_DWORD *)lpAddress + 1) == 64 || *((_DWORD *)lpAddress + 1) == 128 )
  {
    if ( *((_DWORD *)lpAddress + 1) != 32 )
    {
      if ( *((_DWORD *)lpAddress + 1) != 128 )
        goto LABEL_25;
      _CloseAutoplayPrompt((const WCHAR *)lpAddress + 8);
    }
    CMountPoint::_InvokeDeviceNotificationCallbacks((const struct tagHWDEVICEINFO *)v6, (unsigned int)v7);
LABEL_25:
    CMountPoint::NotifyDeviceUpdateLocations((int)v6);
  }
  VirtualFree(lpAddress, 0x800000000000uLL, (DWORD)v6);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      (const EVENT_DESCRIPTOR *)Shell32_MountPoint_SHHardwareEvent_Stop,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  return 0;
}
