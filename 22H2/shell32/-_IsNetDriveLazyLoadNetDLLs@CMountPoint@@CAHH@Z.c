/*
 * XREFs of ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x180073510
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800730E4 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x180073380 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x1800A9EC0 (IsDesktopExplorerProcess.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x1800F87CC (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x1803BD7A8 (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1803BE250 (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ?_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ @ 0x1804B8C18 (-_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ.c)
 */

__int64 __fastcall CMountPoint::_IsNetDriveLazyLoadNetDLLs(__int64 a1)
{
  __int64 v1; // rbp
  unsigned int v2; // ebx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rdi
  int v6; // eax
  __int64 v8; // rcx
  DWORD LogicalDrives; // r15d
  unsigned int i; // r14d
  __int64 v11; // rax
  int v12; // r8d
  int v13; // r8d
  __int64 v14; // rax
  __int64 v15; // rcx

  v1 = (int)a1;
  v2 = 0;
  v3 = Global_WindowsStorage_Untyped_MountPoint(a1) + 264;
  v5 = 0LL;
  if ( (unsigned int)v1 <= 0x19 )
    v5 = v3 + 32 * v1;
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v4) + 1104) )
  {
    if ( v5 && *(_QWORD *)(v5 + 8) )
      v2 = 1;
    if ( !(unsigned int)IsDesktopExplorerProcess() )
    {
      LogicalDrives = GetLogicalDrives();
      for ( i = 0; i < 0x1A; ++i )
      {
        v11 = Global_WindowsStorage_Untyped_MountPoint(v8);
        if ( *((_DWORD *)CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v11 + 264), i) + 4) )
          LogicalDrives |= v12;
      }
      v13 = LogicalDrives & v12;
      if ( v2 )
      {
        if ( v13 )
        {
          if ( !*(_DWORD *)(v5 + 16) && DriveType(v1) != 4 )
            v2 = 0;
          if ( v2 )
            return v2;
        }
        else
        {
          v2 = 0;
        }
        v14 = Global_WindowsStorage_Untyped_MountPoint(v8);
        CDriveLetterCache::SetRemote((CDriveLetterCache *)(v14 + 264), v1, 0LL);
        return v2;
      }
      if ( v13 && (*(_DWORD *)(v5 + 16) || DriveType(v1) == 4) )
      {
        CMtPtRemote::_DeleteAllMtPtsAndShares();
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v15) + 1104) = 0;
        CMountPoint::_InitNetDrives();
        return 1;
      }
    }
  }
  else
  {
    v6 = DriveType(v1);
    if ( v6 != 1 )
    {
      if ( v6 != 4 )
        return v2;
      return 1;
    }
    if ( (int)CMountPoint::_InitNetDrives() >= 0 && v5 && *(_QWORD *)(v5 + 8) )
      return 1;
  }
  return v2;
}
