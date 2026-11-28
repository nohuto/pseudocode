/*
 * XREFs of ?_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z @ 0x1800F7100
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     DPA_DestroyCallback @ 0x1800B5560 (DPA_DestroyCallback.c)
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x1800F7490 (-_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z @ 0x1800F7724 (-_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x1800F77EC (-_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall CMountPoint::_InitLocalDriveHelperAsync(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  struct _DPA *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v13; // rdi
  _BYTE v14[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &ShellTask_MountPoint_InitLocalDriveThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  v3 = -2147467259;
  if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(a1) + 224) )
  {
    v6 = Global_WindowsStorage_Untyped_MountPoint(v4);
    v3 = CMountPoint::_EnumVolumesNonPrimaryProcess((PVOID)(v6 + 56));
    if ( v3 >= 0 )
    {
      v7 = Global_WindowsStorage_Untyped_MountPoint(v4);
      v3 = CMountPoint::_EnumMountPointsNonPrimaryProcess((PVOID)(v7 + 56));
      if ( v3 < 0 )
      {
        v13 = Global_WindowsStorage_Untyped_MountPoint(v8);
        v4 = *(struct _DPA **)(v13 + 224);
        if ( v4 )
        {
          g_pfn_DPA_DestroyCallback(v4, DPA_ReleaseCB<CVolume>, 0LL);
          *(_QWORD *)(v13 + 224) = 0LL;
        }
      }
      else
      {
        v9 = Global_WindowsStorage_Untyped_MountPoint(v8);
        CMountPoint::_HandleSubstDrives((PVOID)(v9 + 56));
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v10) + 1108) = 1;
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v11) + 1112) = 0;
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)v4,
      &ShellTask_MountPoint_InitLocalDriveThread_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  return (unsigned int)v3;
}
