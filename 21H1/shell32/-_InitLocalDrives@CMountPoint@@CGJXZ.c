/*
 * XREFs of ?_InitLocalDrives@CMountPoint@@CGJXZ @ 0x69B93BF5
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CGJHPAPAV1@@Z @ 0x69975900 (-_GetMountPointForDriveLetter@CMountPoint@@CGJHPAPAV1@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CGJPBGPAPAVCMtPtLocal@@@Z @ 0x69B936DB (-_GetMountPointForFolder@CMountPoint@@CGJPBGPAPAVCMtPtLocal@@@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?RegisterForHardwareNotifications@CMountPoint@@SGJH@Z @ 0x6995DD41 (-RegisterForHardwareNotifications@CMountPoint@@SGJH@Z.c)
 *     _IsDesktopExplorerProcess@0 @ 0x6995DF20 (_IsDesktopExplorerProcess@0.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CGJPBG@Z @ 0x69B5813E (-_CreateMtPtLocal@CMtPtLocal@@CGJPBG@Z.c)
 *     ?_InitLocalDriveHelper@CMountPoint@@SGJXZ @ 0x69B93A3E (-_InitLocalDriveHelper@CMountPoint@@SGJXZ.c)
 */

int __stdcall CMountPoint::_InitLocalDrives()
{
  int inited; // ebx
  int v1; // ecx
  unsigned int v2; // edi
  int v3; // esi
  HANDLE Thread; // eax
  void *v5; // esi
  int v6; // ecx
  DWORD TickCount; // esi
  DWORD LogicalDrives; // esi
  const WCHAR *v9; // eax
  UINT DriveTypeW; // eax
  SIZE_T v12; // [esp-14h] [ebp-3Ch]
  DWORD *v13; // [esp+0h] [ebp-28h]
  DWORD ExitCode; // [esp+Ch] [ebp-1Ch] BYREF
  _BYTE v15[8]; // [esp+10h] [ebp-18h] BYREF
  WCHAR pszRoot; // [esp+18h] [ebp-10h] BYREF
  DWORD dwCreationFlags[2]; // [esp+1Ch] [ebp-Ch] BYREF

  inited = -2147467259;
  v2 = 0;
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 688) )
  {
    v3 = Global_WindowsStorage_Untyped_MountPoint();
    if ( GetTickCount() - *(_DWORD *)(v3 + 688) <= 0x1388 )
      goto LABEL_29;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v1,
      (const EVENT_DESCRIPTOR *)Shell32_MountPoint_InitLocalDrives_Start,
      v1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  if ( IsDesktopExplorerProcess() )
  {
    HIDWORD(v12) = FirstHardwareEnumThreadProc;
    LODWORD(v12) = 0;
    Thread = CreateThread(0, v12, 0, 0, (DWORD)dwCreationFlags, v13);
    v5 = Thread;
    if ( !Thread )
      goto LABEL_12;
    if ( WaitForSingleObject(Thread, 0xFFFFFFFF) != -1 && GetExitCodeThread(v5, &ExitCode) )
      inited = ExitCode;
    CloseHandle(v5);
    if ( inited >= 0 )
    {
      *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 688) = 0;
      CMountPoint::RegisterForHardwareNotifications(1, (DWORD *)inited);
    }
    else
    {
LABEL_12:
      TickCount = GetTickCount();
      *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 688) = TickCount;
    }
  }
  else
  {
    inited = CMountPoint::_InitLocalDriveHelper();
    *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 688) = 0;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      (const EVENT_DESCRIPTOR *)Shell32_MountPoint_InitLocalDrives_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  if ( inited < 0 )
  {
LABEL_29:
    if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 684) )
    {
      return 1;
    }
    else
    {
      LogicalDrives = GetLogicalDrives();
      do
      {
        if ( ((1 << v2) & LogicalDrives) != 0 )
        {
          v9 = PathBuildRootW(&pszRoot, v2);
          DriveTypeW = GetDriveTypeW(v9);
          if ( DriveTypeW != 4 && DriveTypeW >= 2 )
            inited = CMtPtLocal::_CreateMtPtLocal(&pszRoot);
        }
        ++v2;
      }
      while ( v2 < 0x1A );
      *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 684) = 1;
    }
  }
  return inited;
}
