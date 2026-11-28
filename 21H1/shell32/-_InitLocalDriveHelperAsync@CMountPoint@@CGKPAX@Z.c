/*
 * XREFs of ?_InitLocalDriveHelperAsync@CMountPoint@@CGKPAX@Z @ 0x69B93B10
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CGJPAVCCritSecDelayInitBase@@@Z @ 0x69B932A9 (-_EnumMountPointsNonPrimaryProcess@CMountPoint@@CGJPAVCCritSecDelayInitBase@@@Z.c)
 *     ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CGJPAVCCritSecDelayInitBase@@@Z @ 0x69B935E0 (-_EnumVolumesNonPrimaryProcess@CMountPoint@@CGJPAVCCritSecDelayInitBase@@@Z.c)
 *     ?_HandleSubstDrives@CMountPoint@@CGXPAVCCritSecDelayInitBase@@@Z @ 0x69B9389C (-_HandleSubstDrives@CMountPoint@@CGXPAVCCritSecDelayInitBase@@@Z.c)
 */

int __thiscall CMountPoint::_InitLocalDriveHelperAsync(void *this, void *a2)
{
  int v2; // esi
  int v3; // ecx
  _RTL_CRITICAL_SECTION *v4; // eax
  _RTL_CRITICAL_SECTION *v5; // eax
  _RTL_CRITICAL_SECTION *v6; // eax
  HDPA *v7; // edi
  _BYTE v9[16]; // [esp+0h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_MountPoint_InitLocalDriveThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  v2 = -2147467259;
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 128) )
  {
    v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
    v2 = CMountPoint::_EnumVolumesNonPrimaryProcess(v4 + 1);
    if ( v2 >= 0 )
    {
      v5 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
      v2 = CMountPoint::_EnumMountPointsNonPrimaryProcess(v5 + 1);
      if ( v2 < 0 )
      {
        v7 = (HDPA *)(Global_WindowsStorage_Untyped_MountPoint() + 128);
        if ( *v7 )
        {
          DPA_DestroyCallback(*v7, (PFNDAENUMCALLBACK)DPA_ReleaseCB<CVolume>, 0);
          *v7 = 0;
        }
      }
      else
      {
        v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
        CMountPoint::_HandleSubstDrives(v6 + 1);
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 676) = 1;
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 680) = 0;
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v3,
      (const EVENT_DESCRIPTOR *)ShellTask_MountPoint_InitLocalDriveThread_Stop,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  return v2;
}
