/*
 * XREFs of ?_GetMountPointForDriveLetter@CMountPoint@@CGJHPAPAV1@@Z @ 0x69975900
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 *     ?GetMountPoint@CMountPoint@@SGJHPAPAV1@@Z @ 0x699758A7 (-GetMountPoint@CMountPoint@@SGJHPAPAV1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CGPAVCVolume@@PBG@Z @ 0x698F4AAB (-_GetVolumeByMtPt@CMtPtLocal@@CGPAVCVolume@@PBG@Z.c)
 *     ?SetRemote@CDriveLetterCache@@QAEXHPAVCMtPtRemote@@@Z @ 0x698F8E9B (-SetRemote@CDriveLetterCache@@QAEXHPAVCMtPtRemote@@@Z.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CGJPBGPAVCVolume@@@Z @ 0x698FBA73 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CGJPBGPAVCVolume@@@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ?_InitNetDrives@CMountPoint@@CGJXZ @ 0x6995DB22 (-_InitNetDrives@CMountPoint@@CGJXZ.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CGHH@Z @ 0x6995DE58 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CGHH@Z.c)
 *     ?GetLocal@CDriveLetterCache@@QAEPAVCMtPtLocal@@H@Z @ 0x6995DEE7 (-GetLocal@CDriveLetterCache@@QAEPAVCMtPtLocal@@H@Z.c)
 *     _IsDesktopExplorerProcess@0 @ 0x6995DF20 (_IsDesktopExplorerProcess@0.c)
 *     ?Release@CVolume@@QAEKXZ @ 0x6996DFD3 (-Release@CVolume@@QAEKXZ.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CGJPBGPAPAVCVolume@@@Z @ 0x69975AE8 (-_CreateVolumeFromReg@CMtPtLocal@@CGJPBGPAPAVCVolume@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CGJPBG@Z @ 0x69B5813E (-_CreateMtPtLocal@CMtPtLocal@@CGJPBG@Z.c)
 *     ?GetRemote@CDriveLetterCache@@QAEPAVCMtPtRemote@@H@Z @ 0x69B93034 (-GetRemote@CDriveLetterCache@@QAEPAVCMtPtRemote@@H@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CGJH@Z @ 0x69B93944 (-_InitLocalDrive@CMountPoint@@CGJH@Z.c)
 *     ?_InitLocalDrives@CMountPoint@@CGJXZ @ 0x69B93BF5 (-_InitLocalDrives@CMountPoint@@CGJXZ.c)
 *     ?_InitLocalDrivesAsync@CMountPoint@@CGJXZ @ 0x69B93D79 (-_InitLocalDrivesAsync@CMountPoint@@CGJXZ.c)
 */

int __fastcall CMountPoint::_GetMountPointForDriveLetter(unsigned int a1, struct CMtPtLocal **a2)
{
  struct CMtPtLocal **v2; // esi
  int v4; // edi
  int v5; // eax
  struct CMtPtLocal *Local; // edi
  DWORD v7; // eax
  int result; // eax
  int v9; // eax
  _RTL_CRITICAL_SECTION *v10; // eax
  _RTL_CRITICAL_SECTION *v11; // eax
  int v12; // eax
  CMountPoint *v13; // ecx
  int v14; // eax
  LPWSTR v15; // eax
  struct CVolume *VolumeByMtPt; // eax
  CVolume *v17; // esi
  CMountPoint *v18; // ecx
  const WCHAR *v19; // eax
  UINT DriveTypeW; // eax
  int v21; // eax
  const unsigned __int16 *v22; // [esp+0h] [ebp-20h]
  const unsigned __int16 *v23; // [esp+0h] [ebp-20h]
  struct CVolume **v24; // [esp+4h] [ebp-1Ch]
  struct CVolume *v25; // [esp+Ch] [ebp-14h]
  CVolume *MtPtLocalWithVolume; // [esp+Ch] [ebp-14h]
  WCHAR pszRoot[4]; // [esp+14h] [ebp-Ch] BYREF

  v2 = a2;
  v4 = 0;
  *a2 = 0;
  if ( !CMountPoint::_IsNetDriveLazyLoadNetDLLs(a1) )
  {
    if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 676) )
    {
      if ( IsDesktopExplorerProcess() )
      {
        CMountPoint::_InitLocalDrives();
      }
      else
      {
        CMountPoint::_InitLocalDrive((int)v22);
        v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
        CCritSecDelayInitBase::Enter(v10 + 1);
        if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 680) )
        {
          v4 = 1;
          *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 680) = 1;
        }
        v11 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
        LeaveCriticalSection(v11 + 1);
        if ( v4 )
          CMountPoint::_InitLocalDrivesAsync();
      }
    }
    v5 = Global_WindowsStorage_Untyped_MountPoint();
    Local = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v5 + 148), a1);
    v7 = (1 << a1) & GetLogicalDrives();
    if ( Local )
    {
      if ( !v7 )
      {
        v12 = Global_WindowsStorage_Untyped_MountPoint();
        CDriveLetterCache::SetRemote((CDriveLetterCache *)(v12 + 148), a1, 0);
        v13 = Local;
        Local = 0;
        CMountPoint::Release(v13);
      }
      if ( !Local )
        goto LABEL_5;
      if ( !(*(int (__thiscall **)(struct CMtPtLocal *))(*(_DWORD *)Local + 304))(Local) )
        goto LABEL_5;
      v14 = Global_WindowsStorage_Untyped_MountPoint();
      CDriveLetterCache::SetRemote((CDriveLetterCache *)(v14 + 148), a1, 0);
      v15 = PathBuildRootW(pszRoot, a1);
      VolumeByMtPt = CMtPtLocal::_GetVolumeByMtPt((int)v15, a1);
      v17 = VolumeByMtPt;
      if ( VolumeByMtPt )
      {
        MtPtLocalWithVolume = (CVolume *)CMtPtLocal::_CreateMtPtLocalWithVolume(pszRoot, VolumeByMtPt);
        CVolume::Release(v17);
      }
      else
      {
        MtPtLocalWithVolume = (CVolume *)CMtPtLocal::_CreateMtPtLocal(v22);
      }
      v18 = Local;
      Local = 0;
      CMountPoint::Release(v18);
      if ( (int)MtPtLocalWithVolume < 0 )
        goto LABEL_5;
    }
    else
    {
      if ( !v7 )
        goto LABEL_5;
      v19 = PathBuildRootW(pszRoot, a1);
      DriveTypeW = GetDriveTypeW(v19);
      if ( DriveTypeW != 3 && DriveTypeW != 5 && DriveTypeW != 2 && DriveTypeW != 6 )
        goto LABEL_5;
      if ( CMtPtLocal::_CreateVolumeFromReg(v22, v24) < 0 )
      {
        CMtPtLocal::_CreateMtPtLocal(v23);
      }
      else
      {
        CMtPtLocal::_CreateMtPtLocalWithVolume(pszRoot, v25);
        CVolume::Release(v25);
      }
    }
    v21 = Global_WindowsStorage_Untyped_MountPoint();
    Local = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v21 + 148), a1);
LABEL_5:
    v2 = a2;
    goto LABEL_6;
  }
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 672) )
    CMountPoint::_InitNetDrives(0);
  v9 = Global_WindowsStorage_Untyped_MountPoint();
  Local = CDriveLetterCache::GetRemote((CDriveLetterCache *)(v9 + 148), a1);
LABEL_6:
  result = -2147467259;
  if ( Local )
  {
    *v2 = Local;
    return 0;
  }
  return result;
}
