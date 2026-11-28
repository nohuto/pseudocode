/*
 * XREFs of ?_GetMountPointForFolder@CMountPoint@@CGJPBGPAPAVCMtPtLocal@@@Z @ 0x69B936DB
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CGPAVCVolume@@PBG@Z @ 0x698F4AAB (-_GetVolumeByMtPt@CMtPtLocal@@CGPAVCVolume@@PBG@Z.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CGJPBGPAVCVolume@@@Z @ 0x698FBA73 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CGJPBGPAVCVolume@@@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     _IsDesktopExplorerProcess@0 @ 0x6995DF20 (_IsDesktopExplorerProcess@0.c)
 *     ?Release@CVolume@@QAEKXZ @ 0x6996DFD3 (-Release@CVolume@@QAEKXZ.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CGJPBGPAPAVCVolume@@@Z @ 0x69975AE8 (-_CreateVolumeFromReg@CMtPtLocal@@CGJPBGPAPAVCVolume@@@Z.c)
 *     ?_GetMountPointForFolderFromCache@CMountPoint@@CGJPBGPAPAVCMtPtLocal@@@Z @ 0x69B9381F (-_GetMountPointForFolderFromCache@CMountPoint@@CGJPBGPAPAVCMtPtLocal@@@Z.c)
 *     ?_InitLocalDrives@CMountPoint@@CGJXZ @ 0x69B93BF5 (-_InitLocalDrives@CMountPoint@@CGJXZ.c)
 *     ?_RemoveLocalMountPoint@CMountPoint@@KGJPBG@Z @ 0x69B93D9C (-_RemoveLocalMountPoint@CMountPoint@@KGJPBG@Z.c)
 */

int __fastcall CMountPoint::_GetMountPointForFolder(WCHAR *a1, CMountPoint **a2)
{
  CMountPoint **v2; // esi
  _RTL_CRITICAL_SECTION *v4; // eax
  int v5; // eax
  int v6; // eax
  CMountPoint *v7; // edi
  CMountPoint *v8; // ecx
  struct CVolume *VolumeByMtPt; // eax
  CVolume *v10; // esi
  CVolume *v11; // ecx
  _RTL_CRITICAL_SECTION *v12; // eax
  int result; // eax
  const unsigned __int16 *v14; // [esp+0h] [ebp-18h]
  const unsigned __int16 *v15; // [esp+0h] [ebp-18h]
  struct CMtPtLocal **v16; // [esp+4h] [ebp-14h]
  struct CMtPtLocal **v17; // [esp+4h] [ebp-14h]
  struct CVolume *v18; // [esp+Ch] [ebp-Ch] BYREF
  CMountPoint **v19; // [esp+10h] [ebp-8h]
  CMountPoint *v20; // [esp+14h] [ebp-4h]

  v2 = a2;
  v19 = a2;
  v20 = 0;
  *a2 = 0;
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 676) )
    CMountPoint::_InitLocalDrives();
  v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  CCritSecDelayInitBase::Enter(v4);
  CMountPoint::_GetMountPointForFolderFromCache(v14, v16);
  if ( !IsDesktopExplorerProcess() )
  {
    v5 = Global_WindowsStorage_Untyped_MountPoint();
    v6 = (*(int (__thiscall **)(int, _DWORD, WCHAR *))(*(_DWORD *)(v5 + 780) + 4))(v5 + 780, 0, a1);
    v7 = v20;
    if ( v20 )
    {
      if ( !v6 )
      {
        CMountPoint::_RemoveLocalMountPoint(v15);
        v7 = 0;
        CMountPoint::Release(v20);
        goto LABEL_14;
      }
      if ( !(*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)v20 + 304))(v20)
        || (v8 = v20,
            v7 = 0,
            v20 = 0,
            CMountPoint::Release(v8),
            VolumeByMtPt = CMtPtLocal::_GetVolumeByMtPt((int)a1, (int)a1),
            (v10 = VolumeByMtPt) == 0) )
      {
LABEL_14:
        v2 = v19;
        goto LABEL_15;
      }
      if ( CMtPtLocal::_CreateMtPtLocalWithVolume(a1, VolumeByMtPt) >= 0 )
      {
        CMountPoint::_GetMountPointForFolderFromCache(v15, v17);
        v7 = v20;
      }
      v11 = v10;
    }
    else
    {
      if ( !v6 || CMtPtLocal::_CreateVolumeFromReg(a1, (const unsigned __int16 *)&v18) < 0 )
        goto LABEL_14;
      if ( CMtPtLocal::_CreateMtPtLocalWithVolume(a1, v18) >= 0 )
      {
        CMountPoint::_GetMountPointForFolderFromCache(v15, v17);
        v7 = v20;
      }
      v11 = v18;
    }
    CVolume::Release(v11);
    goto LABEL_14;
  }
  v7 = v20;
LABEL_15:
  v12 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  LeaveCriticalSection(v12);
  result = -2147467259;
  if ( v7 )
  {
    *v2 = v7;
    return 0;
  }
  return result;
}
