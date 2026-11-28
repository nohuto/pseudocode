/*
 * XREFs of ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CGJPBGPAVCVolume@@@Z @ 0x698FBA73
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CGJHPAPAV1@@Z @ 0x69975900 (-_GetMountPointForDriveLetter@CMountPoint@@CGJHPAPAV1@@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CGJHPAUtagVOLUMEINFO2@@@Z @ 0x69975C68 (-_VolumeAddedOrUpdated@CMountPoint@@CGJHPAUtagVOLUMEINFO2@@@Z.c)
 *     ?_EnumMountPoints@CMountPoint@@CGJPAUIHardwareDevices@@@Z @ 0x69B9319F (-_EnumMountPoints@CMountPoint@@CGJPAUIHardwareDevices@@@Z.c)
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CGJPAVCCritSecDelayInitBase@@@Z @ 0x69B932A9 (-_EnumMountPointsNonPrimaryProcess@CMountPoint@@CGJPAVCCritSecDelayInitBase@@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CGJPBGPAPAVCMtPtLocal@@@Z @ 0x69B936DB (-_GetMountPointForFolder@CMountPoint@@CGJPBGPAPAVCMtPtLocal@@@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CGJH@Z @ 0x69B93944 (-_InitLocalDrive@CMountPoint@@CGJH@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CGJPBG0@Z @ 0x69C2230E (-_MountPointAdded@CMountPoint@@CGJPBG0@Z.c)
 * Callees:
 *     ?_InitWithVolume@CMtPtLocal@@AAEJPBGPAVCVolume@@@Z @ 0x698FB9C8 (-_InitWithVolume@CMtPtLocal@@AAEJPBGPAVCVolume@@@Z.c)
 *     ?_ExtractDriveLetter@CMountPoint@@CGGPBG@Z @ 0x698FBBC9 (-_ExtractDriveLetter@CMountPoint@@CGGPBG@Z.c)
 *     ?SetLocal@CDriveLetterCache@@QAEXHPAVCMtPtLocal@@@Z @ 0x698FBDC5 (-SetLocal@CDriveLetterCache@@QAEXHPAVCMtPtLocal@@@Z.c)
 *     ?RemovePathLookupEntry@CDriveLetterCache@@QAEXPAVCMountPoint@@@Z @ 0x698FBE03 (-RemovePathLookupEntry@CDriveLetterCache@@QAEXPAVCMountPoint@@@Z.c)
 *     ??0CMtPtLocal@@QAE@XZ @ 0x698FBE63 (--0CMtPtLocal@@QAE@XZ.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     _IsDesktopExplorerProcess@0 @ 0x6995DF20 (_IsDesktopExplorerProcess@0.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?_AddMountPointForFolder@CMountPoint@@KGJPAVCMtPtLocal@@@Z @ 0x69B930FE (-_AddMountPointForFolder@CMountPoint@@KGJPAVCMtPtLocal@@@Z.c)
 *     ?_RemoveLocalMountPoint@CMountPoint@@KGJPBG@Z @ 0x69B93D9C (-_RemoveLocalMountPoint@CMountPoint@@KGJPBG@Z.c)
 *     ?RSSetTextValue@CRegSupport@@QAEHPBG00K@Z @ 0x69C115CD (-RSSetTextValue@CRegSupport@@QAEHPBG00K@Z.c)
 */

int __fastcall CMtPtLocal::_CreateMtPtLocalWithVolume(WCHAR *a1, struct CVolume *a2)
{
  int v3; // esi
  CMtPtLocal *v4; // eax
  int v5; // ecx
  CMtPtLocal *v6; // ebx
  unsigned int DriveNumberW; // eax
  struct CMountPoint **v8; // esi
  CMountPoint *v9; // ecx
  int v10; // esi
  int v11; // eax
  int v12; // eax
  int v14; // [esp-4h] [ebp-2Ch]
  const unsigned __int16 *v15; // [esp+0h] [ebp-28h]
  const unsigned __int16 *v16; // [esp+0h] [ebp-28h]
  struct CMtPtLocal *v17; // [esp+0h] [ebp-28h]
  CDriveLetterCache *v18; // [esp+Ch] [ebp-1Ch]
  struct CVolume *v20; // [esp+10h] [ebp-18h]
  _BYTE v21[16]; // [esp+14h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(a1, 1, v21);
  v3 = -2147024882;
  v4 = (CMtPtLocal *)operator new(0x240u, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v14;
  if ( v4 )
    v6 = CMtPtLocal::CMtPtLocal(v4);
  else
    v6 = 0;
  if ( v6 )
  {
    if ( CMountPoint::_ExtractDriveLetter(v15) )
    {
      v18 = (CDriveLetterCache *)(Global_WindowsStorage_Untyped_MountPoint() + 148);
      DriveNumberW = PathGetDriveNumberW(a1);
      if ( DriveNumberW <= 0x19 )
      {
        v8 = (struct CMountPoint **)((char *)v18 + 20 * DriveNumberW);
        if ( v8 )
        {
          CDriveLetterCache::RemovePathLookupEntry(v18, *v8);
          v9 = *v8;
          *v8 = 0;
          if ( v9 )
            CMountPoint::Release(v9);
        }
      }
    }
    else
    {
      CMountPoint::_RemoveLocalMountPoint(v16);
    }
    v3 = CMtPtLocal::_InitWithVolume(v6, a1, a2);
    v20 = (struct CVolume *)v3;
    if ( v3 >= 0 )
    {
      if ( CMountPoint::_ExtractDriveLetter(v16) )
      {
        v10 = Global_WindowsStorage_Untyped_MountPoint();
        v11 = PathGetDriveNumberW(a1);
        CDriveLetterCache::SetLocal((CDriveLetterCache *)(v10 + 148), v11, v6);
        v3 = (int)v20;
      }
      else
      {
        v3 = CMountPoint::_AddMountPointForFolder(v17);
        if ( IsDesktopExplorerProcess() )
        {
          v12 = Global_WindowsStorage_Untyped_MountPoint();
          CRegSupport::RSSetTextValue((CRegSupport *)(v12 + 724), 0, a1, &pszSubIdList, 0xFFFFFFFF);
        }
      }
    }
    CMountPoint::Release(v6);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v5, 1, v21);
  return v3;
}
