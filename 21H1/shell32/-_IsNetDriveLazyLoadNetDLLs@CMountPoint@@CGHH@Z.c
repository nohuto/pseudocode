/*
 * XREFs of ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CGHH@Z @ 0x6995DE58
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CGJHPAPAV1@@Z @ 0x69975900 (-_GetMountPointForDriveLetter@CMountPoint@@CGJHPAPAV1@@Z.c)
 * Callees:
 *     ?SetRemote@CDriveLetterCache@@QAEXHPAVCMtPtRemote@@@Z @ 0x698F8E9B (-SetRemote@CDriveLetterCache@@QAEXHPAVCMtPtRemote@@@Z.c)
 *     ?_InitNetDrives@CMountPoint@@CGJXZ @ 0x6995DB22 (-_InitNetDrives@CMountPoint@@CGJXZ.c)
 *     _IsDesktopExplorerProcess@0 @ 0x6995DF20 (_IsDesktopExplorerProcess@0.c)
 *     ?_DeleteAllMtPtsAndShares@CMtPtRemote@@CGJXZ @ 0x69C5260E (-_DeleteAllMtPtsAndShares@CMtPtRemote@@CGJXZ.c)
 */

BOOL __fastcall CMountPoint::_IsNetDriveLazyLoadNetDLLs(unsigned int a1)
{
  int v2; // esi
  unsigned int v3; // edi
  int v4; // eax
  int v5; // eax
  DWORD LogicalDrives; // edi
  unsigned int i; // esi
  int v9; // eax
  int v10; // eax
  unsigned int v11; // [esp+Ch] [ebp-Ch]
  int v12; // [esp+10h] [ebp-8h]
  unsigned int v13; // [esp+14h] [ebp-4h]

  v2 = 0;
  v3 = 0;
  v4 = Global_WindowsStorage_Untyped_MountPoint() + 148;
  v11 = 0;
  if ( a1 <= 0x19 )
  {
    v3 = v4 + 20 * a1;
    v11 = v3;
  }
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 672) )
  {
    v2 = v3 && *(_DWORD *)(v3 + 4);
    v12 = v2;
    if ( !IsDesktopExplorerProcess() )
    {
      v13 = 0;
      LogicalDrives = GetLogicalDrives();
      for ( i = 0; i < 0x208; i += 20 )
      {
        if ( *(_DWORD *)(v13 <= 0x19 ? i + Global_WindowsStorage_Untyped_MountPoint() + 148 + 8 : 8) )
          LogicalDrives |= 1 << a1;
        ++v13;
      }
      v2 = v12;
      v9 = LogicalDrives & (1 << a1);
      if ( v12 )
      {
        if ( v9 )
        {
          if ( !*(_DWORD *)(v11 + 8) )
            v2 = DriveType(a1) == 4 ? v12 : 0;
          if ( v2 )
            return v2;
        }
        else
        {
          v2 = 0;
        }
        v10 = Global_WindowsStorage_Untyped_MountPoint();
        CDriveLetterCache::SetRemote((CDriveLetterCache *)(v10 + 148), a1, 0);
        return v2;
      }
      if ( v9 && (*(_DWORD *)(v11 + 8) || DriveType(a1) == 4) )
      {
        CMtPtRemote::_DeleteAllMtPtsAndShares();
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 672) = 0;
        CMountPoint::_InitNetDrives((const unsigned __int16 *)v11);
        return 1;
      }
    }
  }
  else
  {
    v5 = DriveType(a1);
    if ( v5 == 1 )
    {
      if ( CMountPoint::_InitNetDrives((const unsigned __int16 *)v3) < 0 )
        return v2;
      return v3 && *(_DWORD *)(v3 + 4);
    }
    if ( v5 == 4 )
      return 1;
  }
  return v2;
}
